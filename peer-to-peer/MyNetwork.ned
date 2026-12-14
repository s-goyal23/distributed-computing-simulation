network MyNetwork
{
    @display("bgb=1246,593");

    submodules:
        client1: ClientNode {
            id = 1;
        }
        client2: ClientNode {
            id = 2;
        }
        client3: ClientNode {
            id = 3;
        }
        client4: ClientNode {
            id = 4;
        }
        client5: ClientNode {
            id = 5;
        }
        client6: ClientNode {
            id = 6;
        }
        client7: ClientNode {
            id = 7;
        }
        client8: ClientNode {
            id = 8;
        }
        client9: ClientNode {
            id = 9;
        }
        client10: ClientNode {
            id = 10;
        }

    connections:
        client1.outboundClients++ --> {  delay = 200ms; } --> client2.inboundClients++;
        client1.inboundClients++ <-- {  delay = 200ms; } <-- client2.outboundClients++;
        client1.outboundClients++ --> {  delay = 200ms; } --> client3.inboundClients++;
        client1.inboundClients++ <-- {  delay = 200ms; } <-- client3.outboundClients++;
        client1.outboundClients++ --> {  delay = 200ms; } --> client4.inboundClients++;
        client1.inboundClients++ <-- {  delay = 200ms; } <-- client4.outboundClients++;
        client1.outboundClients++ --> {  delay = 200ms; } --> client5.inboundClients++;
        client1.inboundClients++ <-- {  delay = 200ms; } <-- client5.outboundClients++;
        client1.outboundClients++ --> {  delay = 200ms; } --> client6.inboundClients++;
        client1.inboundClients++ <-- {  delay = 200ms; } <-- client6.outboundClients++;
        client1.outboundClients++ --> {  delay = 200ms; } --> client7.inboundClients++;
        client1.inboundClients++ <-- {  delay = 200ms; } <-- client7.outboundClients++;
        client1.outboundClients++ --> {  delay = 200ms; } --> client8.inboundClients++;
        client1.inboundClients++ <-- {  delay = 200ms; } <-- client8.outboundClients++;
        client1.outboundClients++ --> {  delay = 200ms; } --> client9.inboundClients++;
        client1.inboundClients++ <-- {  delay = 200ms; } <-- client9.outboundClients++;
        client1.outboundClients++ --> {  delay = 200ms; } --> client10.inboundClients++;
        client1.inboundClients++ <-- {  delay = 200ms; } <-- client10.outboundClients++;

        client2.outboundClients++ --> {  delay = 200ms; } --> client3.inboundClients++;
        client2.inboundClients++ <-- {  delay = 200ms; } <-- client3.outboundClients++;
        client2.outboundClients++ --> {  delay = 200ms; } --> client4.inboundClients++;
        client2.inboundClients++ <-- {  delay = 200ms; } <-- client4.outboundClients++;
        client2.outboundClients++ --> {  delay = 200ms; } --> client5.inboundClients++;
        client2.inboundClients++ <-- {  delay = 200ms; } <-- client5.outboundClients++;
        client2.outboundClients++ --> {  delay = 200ms; } --> client6.inboundClients++;
        client2.inboundClients++ <-- {  delay = 200ms; } <-- client6.outboundClients++;
        client2.outboundClients++ --> {  delay = 200ms; } --> client7.inboundClients++;
        client2.inboundClients++ <-- {  delay = 200ms; } <-- client7.outboundClients++;
        client2.outboundClients++ --> {  delay = 200ms; } --> client8.inboundClients++;
        client2.inboundClients++ <-- {  delay = 200ms; } <-- client8.outboundClients++;
        client2.outboundClients++ --> {  delay = 200ms; } --> client9.inboundClients++;
        client2.inboundClients++ <-- {  delay = 200ms; } <-- client9.outboundClients++;
        client2.outboundClients++ --> {  delay = 200ms; } --> client10.inboundClients++;
        client2.inboundClients++ <-- {  delay = 200ms; } <-- client10.outboundClients++;

        client3.outboundClients++ --> {  delay = 200ms; } --> client4.inboundClients++;
        client3.inboundClients++ <-- {  delay = 200ms; } <-- client4.outboundClients++;
        client3.outboundClients++ --> {  delay = 200ms; } --> client5.inboundClients++;
        client3.inboundClients++ <-- {  delay = 200ms; } <-- client5.outboundClients++;
        client3.outboundClients++ --> {  delay = 200ms; } --> client6.inboundClients++;
        client3.inboundClients++ <-- {  delay = 200ms; } <-- client6.outboundClients++;
        client3.outboundClients++ --> {  delay = 200ms; } --> client7.inboundClients++;
        client3.inboundClients++ <-- {  delay = 200ms; } <-- client7.outboundClients++;
        client3.outboundClients++ --> {  delay = 200ms; } --> client8.inboundClients++;
        client3.inboundClients++ <-- {  delay = 200ms; } <-- client8.outboundClients++;
        client3.outboundClients++ --> {  delay = 200ms; } --> client9.inboundClients++;
        client3.inboundClients++ <-- {  delay = 200ms; } <-- client9.outboundClients++;
        client3.outboundClients++ --> {  delay = 200ms; } --> client10.inboundClients++;
        client3.inboundClients++ <-- {  delay = 200ms; } <-- client10.outboundClients++;

        client4.outboundClients++ --> {  delay = 200ms; } --> client5.inboundClients++;
        client4.inboundClients++ <-- {  delay = 200ms; } <-- client5.outboundClients++;
        client4.outboundClients++ --> {  delay = 200ms; } --> client6.inboundClients++;
        client4.inboundClients++ <-- {  delay = 200ms; } <-- client6.outboundClients++;
        client4.outboundClients++ --> {  delay = 200ms; } --> client7.inboundClients++;
        client4.inboundClients++ <-- {  delay = 200ms; } <-- client7.outboundClients++;
        client4.outboundClients++ --> {  delay = 200ms; } --> client8.inboundClients++;
        client4.inboundClients++ <-- {  delay = 200ms; } <-- client8.outboundClients++;
        client4.outboundClients++ --> {  delay = 200ms; } --> client9.inboundClients++;
        client4.inboundClients++ <-- {  delay = 200ms; } <-- client9.outboundClients++;
        client4.outboundClients++ --> {  delay = 200ms; } --> client10.inboundClients++;
        client4.inboundClients++ <-- {  delay = 200ms; } <-- client10.outboundClients++;

        client5.outboundClients++ --> {  delay = 200ms; } --> client6.inboundClients++;
        client5.inboundClients++ <-- {  delay = 200ms; } <-- client6.outboundClients++;
        client5.outboundClients++ --> {  delay = 200ms; } --> client7.inboundClients++;
        client5.inboundClients++ <-- {  delay = 200ms; } <-- client7.outboundClients++;
        client5.outboundClients++ --> {  delay = 200ms; } --> client8.inboundClients++;
        client5.inboundClients++ <-- {  delay = 200ms; } <-- client8.outboundClients++;
        client5.outboundClients++ --> {  delay = 200ms; } --> client9.inboundClients++;
        client5.inboundClients++ <-- {  delay = 200ms; } <-- client9.outboundClients++;
        client5.outboundClients++ --> {  delay = 200ms; } --> client10.inboundClients++;
        client5.inboundClients++ <-- {  delay = 200ms; } <-- client10.outboundClients++;

        client6.outboundClients++ --> {  delay = 200ms; } --> client7.inboundClients++;
        client6.inboundClients++ <-- {  delay = 200ms; } <-- client7.outboundClients++;
        client6.outboundClients++ --> {  delay = 200ms; } --> client8.inboundClients++;
        client6.inboundClients++ <-- {  delay = 200ms; } <-- client8.outboundClients++;
        client6.outboundClients++ --> {  delay = 200ms; } --> client9.inboundClients++;
        client6.inboundClients++ <-- {  delay = 200ms; } <-- client9.outboundClients++;
        client6.outboundClients++ --> {  delay = 200ms; } --> client10.inboundClients++;
        client6.inboundClients++ <-- {  delay = 200ms; } <-- client10.outboundClients++;

        client7.outboundClients++ --> {  delay = 200ms; } --> client8.inboundClients++;
        client7.inboundClients++ <-- {  delay = 200ms; } <-- client8.outboundClients++;
        client7.outboundClients++ --> {  delay = 200ms; } --> client9.inboundClients++;
        client7.inboundClients++ <-- {  delay = 200ms; } <-- client9.outboundClients++;
        client7.outboundClients++ --> {  delay = 200ms; } --> client10.inboundClients++;
        client7.inboundClients++ <-- {  delay = 200ms; } <-- client10.outboundClients++;

        client8.outboundClients++ --> {  delay = 200ms; } --> client9.inboundClients++;
        client8.inboundClients++ <-- {  delay = 200ms; } <-- client9.outboundClients++;
        client8.outboundClients++ --> {  delay = 200ms; } --> client10.inboundClients++;
        client8.inboundClients++ <-- {  delay = 200ms; } <-- client10.outboundClients++;

        client9.outboundClients++ --> {  delay = 200ms; } --> client10.inboundClients++;
        client9.inboundClients++ <-- {  delay = 200ms; } <-- client10.outboundClients++;

}
