#include <omnetpp.h>
using namespace omnetpp;
#include "demo_m.h"

int findMaxInArray(int arraySize, int recArr[]);
int findMaxInArray_m(int arraysize, int recArr[]);

class ServerNode : public cSimpleModule {
  protected:
    virtual void handleMessage(cMessage *msg) override;
};

Define_Module(ServerNode);

void ServerNode::handleMessage(cMessage *msg) {
    int s_id = par("id");
    ArrayPacket *pkt = check_and_cast<ArrayPacket *>(msg);
    int clientId = pkt->getId();
    int s_no = pkt->getS_no();
    int arraySize = pkt->getArraySize();
    int recArr[arraySize];

    for (int i = 0; i < arraySize; i++) {
        int value = pkt->getArrayValues(i);
        recArr[i]=value;
    }

    int maxValue;
    if (s_no%4 != clientId%4) maxValue = findMaxInArray(arraySize, recArr);
    else maxValue = findMaxInArray_m(arraySize, recArr);
    delete pkt;
    NumberPacket *ppkt = new NumberPacket("NumberPacket");
    ppkt->setNumber(maxValue);
    ppkt->setS_no(s_no);
    ppkt->setS_id(s_id);
    send(ppkt, gate("outbounds", (clientId-1)));
}

int findMaxInArray(int arraySize, int recArr[]){
    int maxValue = 0;
    for (int i=0; i<arraySize; i++){
        if (recArr[i]>maxValue) maxValue=recArr[i];
    }
    return maxValue;
}

int findMaxInArray_m(int arraySize, int recArr[]){
    int maxValue = 0;
    for (int i=0; i<arraySize; i++){
        if (recArr[i]>maxValue) maxValue=recArr[i];
    }
    return maxValue-1;
}
