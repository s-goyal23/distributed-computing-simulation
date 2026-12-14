simple ClientNode {
    parameters:
        int id = default(0);
    gates:
        input inboundClients[];
        output outboundClients[];
}