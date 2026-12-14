#include <omnetpp.h>
using namespace omnetpp;
using namespace std;
#include "demo_m.h"
#include <bits/stdc++.h>
#include <cstdlib>
#include <time.h>
const static int numClientsDefined = 10;

void write_output_to_file(std::string data);
int findMaxInArray(int arraySize, int recArr[]);

class ClientNode : public cSimpleModule {
  protected:
//    const static int numServers = numServersDefined;
    const static int numClients = numClientsDefined;
    virtual void initialize() override;
    virtual void handleMessage(cMessage *msg) override;
    virtual void executeTask(int id, int arrSize, int myArray[]);
    virtual void gossip(int id);
    const static int numClientsForTask = 5;
    int receivedValues[numClientsForTask] = {0};
    int maxValue=0;
//    int serverScores[numServers] = {0};
    int clientID[numClientsForTask] = {-1};
//    int numSubTasks=0;
    const static int numNeighbors = numClients-1;
    bool receivedFromClients[numClients] = {false};
    bool flag = false;
//    float avgServerScores[numServers] = {0.0};
//    int numCalls[numServers] = {0};
    int myArray[100] = {8, 43, 16, 74, 23, 98, 37, 5, 62, 19, 26, 53, 40, 69, 9, 55, 28, 90,
            13, 83, 47, 21, 72, 34, 59, 92, 11, 79, 2, 65, 50, 87, 31, 94, 76, 18, 41, 60,
            3, 96, 25, 51, 68, 46, 85, 7, 78, 33, 93, 20, 57, 89, 14, 82, 39, 71, 1, 66, 29,
            99, 44, 22, 73, 36, 61, 95, 17, 80, 4, 67, 32, 91, 10, 84, 45, 75, 27, 58, 97, 12,
            81, 6, 64, 49, 88, 35, 63, 100, 15, 77, 38, 70, 24, 56, 86, 48, 30, 54, 52, 42};
    int arraySize = sizeof(myArray) / sizeof(int);
    int numGossipsRecd = 0;
};

Define_Module(ClientNode);

void ClientNode::initialize() {
    int id = par("id");
    executeTask(id,arraySize,myArray);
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

            int clientId = pkt->getId();
            EV<<"The value from client "<<s_no<<" is: "<<value<<endl;
            int simTime = time(0);

            std::string timeStr = to_string(simTime);
            write_output_to_file(timeStr+"  CLIENT "+std::to_string(id)+": "+"Value received from client "+std::to_string(clientId)+" is: "+std::to_string(value));
//            serverID[s_no] = s_id;
            receivedValues[s_no] = value;

            delete pkt;

            bool allReceived = true;
            for (int i = 0; i < numClientsForTask; i++) {
                if (receivedValues[i] == 0) {
                    allReceived = false;
                    break;
                }
            }

            if (allReceived){
                for (int i=0; i<numClientsForTask; i++){
                    if (receivedValues[i]>maxValue) maxValue = receivedValues[i];

                }
                int simTime = time(0);

                std::string timeStr = to_string(simTime);
                write_output_to_file(timeStr+"  CLIENT "+std::to_string(id)+": "+"Computed Maximum Value is "+std::to_string(maxValue));
                EV<<+"CLIENT "<<std::to_string(id)<<": "<<"Computed Maximum Value is "<<std::to_string(maxValue)<<endl;
    //            serverID[s_no] = s_id;
                for (int i=0; i<numClientsForTask; i++){
                    receivedValues[i] = 0;
                }
                gossip(id);
            }
        }
        else if (strcmp(packetName, "ArrayPacket")==0){
            ArrayPacket *pkt = check_and_cast<ArrayPacket *>(msg);
            int arrSize = pkt->getArraySize();
            int clientId = pkt->getId();
            int s_no = pkt->getS_no();
            int recArr[arrSize];
            for (int i = 0; i < arrSize; i++) {
                int value = pkt->getArrayValues(i);
                recArr[i]=value;
            }

            int maxValue;
            int timeStr = time(0);
            std::string t = to_string(timeStr);
            maxValue = findMaxInArray(arrSize, recArr);
            write_output_to_file(t+" CLIENT "+to_string(id)+": "+"The maximum value sent to CLIENT "+to_string(clientId)+" is: "+to_string(maxValue));
            NumberPacket *ppkt = new NumberPacket("NumberPacket");
            ppkt->setNumber(maxValue);
            ppkt->setS_no(s_no);
            ppkt->setId(id);
            if (clientId<id) send(ppkt, gate("outboundClients", (clientId-1)));
            else send(ppkt, gate("outboundClients", (clientId-2)));
        }
        else if (strcmp(packetName, "gossipPacket")==0){
            numGossipsRecd++;
            if (numGossipsRecd == numNeighbors){
                EV<<"CLIENT "<<id<<" Terminated"<<endl;
                int simTime = time(0);

                std::string timeStr = to_string(simTime);
                write_output_to_file(timeStr+"  CLIENT "+to_string(id)+" Terminated.");
            }
        }
    }
}

void ClientNode::executeTask(int id,int arrSize,int myArray[]) {
//    int numServers = 10;
    int subArraySize = arrSize/numClientsForTask;
    EV<<"Client Started"<<endl;
    int ClientsForTask[numClientsForTask];
    bool selected[numClientsForTask];
    for (int x=0; x<numClientsForTask; x++) selected[x] = false;
    int val;
    int k = 0;
    while (k < numClientsForTask) {
        val = intuniform(0, numClients-1);
        if (!selected[val]){
            ClientsForTask[k] = val;
            selected[val] = true;
            k++;
        }
    }
    int simTime = time(0);

    std::string timeStr = to_string(simTime);
    std::string s = timeStr+"  CLIENT "+std::to_string(id)+": "+"The clients selected for task"+" are: ";
    EV<<"CLIENT "<<id<<": "<<"The clients selected for task"<<" are: ";
    for (int h=0; h<numClientsForTask; h++){
        s += std::to_string(ClientsForTask[h])+" ";
        EV<<ClientsForTask[h]<<" ";
    }
    write_output_to_file(s);
    EV<<endl;

    for (int j = 0; j < numClientsForTask; j++) {
        ArrayPacket *pkt = new ArrayPacket("ArrayPacket");
        pkt->setArraySize(subArraySize);
        pkt->setArrayValuesArraySize(subArraySize);
        pkt->setId(id);
        for (int x = 0; x < subArraySize; x++) {
            pkt->setArrayValues(x, myArray[x + j*subArraySize]);
        }
        pkt->setS_no(j);
        send(pkt, gate("outboundClients", ClientsForTask[j]));
    }
}

void ClientNode::gossip(int id){
    StringPacket *pkt = new StringPacket("gossipPacket");
    int simTime = time(0);
    std::string timeStr = to_string(simTime);
    string message = timeStr+":"+"127.0.0.1"+":"+to_string(id);
    pkt->setStringValue(message.data());
    for (int i=0; i<numNeighbors; i++){
        send(pkt->dup(), gate("outboundClients", i));
    }
}

void write_output_to_file(std::string data){
    ofstream of;
    of.open("outputfileClient.txt",ios::app);
    if(!of){
        cout<<"Error opening file";
    }
    else{
        of<<data<<endl;
        of.close();
    }
}

int findMaxInArray(int arraySize, int recArr[]){
    int maxValue = 0;
    for (int i=0; i<arraySize; i++){
        if (recArr[i]>maxValue) maxValue=recArr[i];
    }
    return maxValue;
}
