#include <omnetpp.h>
using namespace omnetpp;
#include "demo_m.h"
const static int numServersDefined = 10;
const static int numClientsDefined = 5;

class ClientNode : public cSimpleModule {
  protected:
    const static int numServers = numServersDefined;
    const static int numClients = numClientsDefined;
    virtual void initialize() override;
    virtual void handleMessage(cMessage *msg) override;
    virtual void executeTask(int id, int arrSize, int myArray[], int taskNum);
    virtual void gossip(int id);
    const static int numServersForTask = numServers/2 + 1;
    int receivedValues[numServersForTask] = {0};
    int maxValue=0;
    int serverScores[numServers] = {0};
    int serverID[numServersForTask] = {-1};
    int numSubTasks=0;
    const static int numNeighbors = numClients-1;
    bool receivedFromClients[numClients] = {false};
    bool flag = false;
    float avgServerScores[numServers] = {0.0};
    int numCalls[numServers] = {0};
    int myArray[100] = {8, 43, 16, 74, 23, 98, 37, 5, 62, 19, 26, 53, 40, 69, 9, 55, 28, 90,
            13, 83, 47, 21, 72, 34, 59, 92, 11, 79, 2, 65, 50, 87, 31, 94, 76, 18, 41, 60,
            3, 96, 25, 51, 68, 46, 85, 7, 78, 33, 93, 20, 57, 89, 14, 82, 39, 71, 1, 66, 29,
            99, 44, 22, 73, 36, 61, 95, 17, 80, 4, 67, 32, 91, 10, 84, 45, 75, 27, 58, 97, 12,
            81, 6, 64, 49, 88, 35, 63, 100, 15, 77, 38, 70, 24, 56, 86, 48, 30, 54, 52, 42};
    int arraySize = sizeof(myArray) / sizeof(int);
};

Define_Module(ClientNode);

void ClientNode::initialize() {
    int id = par("id");
    executeTask(id,arraySize,myArray, 1);
}

void ClientNode::handleMessage(cMessage *msg) {
    int id = par("id");
    receivedFromClients[id-1]=true;
    if (msg->isPacket()) {
        cPacket *packet = check_and_cast<cPacket *>(msg);
        const char *packetName = packet->getName();
        if (strcmp(packetName, "NumberPacket") == 0){
            NumberPacket *pkt = check_and_cast<NumberPacket *>(msg);
            int value = pkt->getNumber();
            int s_no = pkt->getS_no();
            EV<<"The value from server "<<s_no<<" is: "<<value<<endl;
            int s_id = pkt->getS_id();
            serverID[s_no] = s_id;
            receivedValues[s_no] = value;

            delete pkt;

            bool allReceived = true;
            for (int i = 0; i < numServersForTask; i++) {
                if (receivedValues[i] == 0) {
                    allReceived = false;
                    break;
                }
            }

            if (allReceived) {
                numSubTasks += 1;

//                EV<<"The number is: "<<numSubTasks<<endl;

                std::map<int, int> countMap;
                for (int i = 0; i < numServersForTask; i++) {
                    int num = receivedValues[i];
                    countMap[num]++;
                }

//                EV<<serverID[0]<<" "<<serverID[1]<<" "<<serverID[2]<<" "<<serverID[3]<<" "<<serverID[4]<<" "<<serverID[5]<<" "<<endl;
//                EV<<receivedValues[0]<<" "<<receivedValues[1]<<" "<<receivedValues[2]<<" "<<receivedValues[3]<<" "<<receivedValues[4]<<" "<<receivedValues[5]<<" "<<endl;
                int maxCount = 0;
                int maxValue = 0;
                for (auto& pair : countMap) {
                    if (pair.second > maxCount) {
                        maxCount = pair.second;
                        maxValue = pair.first;
                    }
                }
                EV<<"The maximum Value is: "<<maxValue<<endl;
                for (int i=0; i< numServersForTask ; i++){
                    if (receivedValues[i] == maxValue){
                        serverScores[serverID[i]-1] += 1;
                    }
                }
                for (int i=0; i< numServersForTask; i++){
                    receivedValues[i] = 0;
                }
                if (!flag) EV<<"The server scores after 1st round: ";
                else if (flag) EV<<"The server scores after 2nd round: ";
                for (int i=0; i<numServers; i++){
                    EV<<serverScores[i]<<" ";
                }
                EV<<endl;
                if (numSubTasks==numServers && !flag){
                    numSubTasks = 0;
                    flag = true;
                    gossip(id);
                }
                else if (numSubTasks==numServers && flag){
                    EV<<"The 2nd task round has concluded."<<endl;
                    finish();
                }
            }
        }
        else if (strcmp(packetName, "ServerScores")==0){
            ScorePacket *pkt = check_and_cast<ScorePacket *>(msg);
            int scoreArrSize = pkt->getScoreArraySize();
            int callsArrSize = pkt->getCallsArraySize();
            int clientId = pkt->getId();
//            int recArr[arraySize];

            for (int i = 0; i < scoreArrSize; i++) {
                int value = pkt->getScore(i);
//                recArr[i]=value;
                int numcall = pkt->getCalls(i);
                avgServerScores[i] += value;
                numCalls[i] += numcall;
            }
            receivedFromClients[clientId-1] = true;

            bool allreceived = true;
            for (int i = 0; i < numNeighbors+1; i++) {
                if (!receivedFromClients[i]) {
                    allreceived = false;
                    break;
                }
            }
            if (allreceived){
                for (int i=0; i<scoreArrSize; i++){
                    avgServerScores[i] += serverScores[i];
                    avgServerScores[i] /= numCalls[i];
                }
                EV<<"The average server scores are: ";
//                for (int y=0; y<numServers; y++) EV<<avgServerScores[y]<<" ";
//                for (int y=0; y<numServers; y++) EV<<numCalls[y]<<" ";
                for (int y=0; y<numServers; y++) EV<<avgServerScores[y]<<" ";
                EV<<endl;
                executeTask(id, arraySize, myArray, 2);
            }
        }
    }
}

void ClientNode::executeTask(int id,int arrSize,int myArray[], int taskNum) {
//    int numServers = 10;
    int subArraySize = arrSize/numServers;
    EV<<"Client Started"<<endl;
    for (int i = 0; i < numServers; i++) {
        int ServersForTask[numServersForTask];
        bool selected[numServers];
        for (int x=0; x<numServers; x++) selected[x] = false;
        int val;
        int k = 0;
        if (taskNum==1){
            while (k < numServersForTask) {
                val = intuniform(0, numServers-1);
                if (!selected[val]){
                    ServersForTask[k] = val;
                    numCalls[val] += 1;
                    selected[val] = true;
                    k++;
                }
            }
        }

        else if (taskNum==2){
            int arr[numServers];
            float temp;
            int temp2;
            float scores[numServers] = {0};
            for (int t=0; t<numServers; t++) scores[t] = avgServerScores[t];
            for (int t=0; t<numServers; t++) arr[t] = t+1;

            for (int t=0; t<numServers; t++){
                for (int u=0; u<numServers-1; u++){
                    if (scores[u]<scores[u+1]){
                        temp = scores[u];
                        scores[u] = scores[u+1];
                        scores[u+1] = temp;
                        temp2 = arr[u];
                        arr[u] = arr[u+1];
                        arr[u+1] = temp2;
                    }
                }
            }

            EV<<"The selected servers are: ";
            for (int t=0; t<numServersForTask; t++){
                EV<<arr[t]<<" ";
                ServersForTask[t] = arr[t]-1;
            }
            EV<<endl;
        }

        for (int j = 0; j < numServersForTask; j++) {
            ArrayPacket *pkt = new ArrayPacket("SubArray");
            pkt->setArraySize(subArraySize);
            pkt->setArrayValuesArraySize(subArraySize);
            pkt->setId(id);
            for (int x = 0; x < subArraySize; x++) {
                pkt->setArrayValues(x, myArray[x + i*subArraySize]);
            }
            pkt->setS_no(j);
            send(pkt, gate("outboundServers", ServersForTask[j]));
        }

    }
}

void ClientNode::gossip(int id){
    ScorePacket *pkt = new ScorePacket("ServerScores");
    pkt->setScoreArraySize(numServers);
    pkt->setCallsArraySize(numServers);
    pkt->setId(id);
    for (int x = 0; x < numServers; x++) {
        pkt->setScore(x, serverScores[x]);
        pkt->setCalls(x, numCalls[x]);
    }
    for (int i=0; i<numNeighbors; i++){
//        pkt->setS_no(j);
        send(pkt->dup(), gate("outboundClients", i));
    }
}
