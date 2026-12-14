//
// This program is free software: you can redistribute it and/or modify
// it under the terms of the GNU Lesser General Public License as published by
// the Free Software Foundation, either version 3 of the License, or
// (at your option) any later version.
// 
// This program is distributed in the hope that it will be useful,
// but WITHOUT ANY WARRANTY; without even the implied warranty of
// MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
// GNU Lesser General Public License for more details.
// 
// You should have received a copy of the GNU Lesser General Public License
// along with this program.  If not, see http://www.gnu.org/licenses/.
//
network MyNetwork
{
    @display("bgb=1246,593");
    //    @display("bgb=1002,506");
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
        server1: ServerNode{
        	id = 1;
        }
        server2: ServerNode{
        	id = 2;
        }
        server3: ServerNode{
        	id = 3;
        }
        server4: ServerNode{
        	id = 4;
        }
        server5: ServerNode{
        	id = 5;
        }
        server6: ServerNode{
        	id = 6;
        }
        server7: ServerNode{
        	id = 7;
        }
        server8: ServerNode{
        	id = 8;
        }
        server9: ServerNode{
        	id = 9;
        }
        server10: ServerNode{
        	id = 10;
        }
    connections:
        client1.outboundServers++ --> {  delay = 200ms; } --> server1.inbounds++;
        client1.outboundServers++ --> {  delay = 200ms; } --> server2.inbounds++;
        client1.outboundServers++ --> {  delay = 200ms; } --> server3.inbounds++;
        client1.outboundServers++ --> {  delay = 200ms; } --> server4.inbounds++;
        client1.outboundServers++ --> {  delay = 200ms; } --> server5.inbounds++;
        client1.inboundServers++ <-- {  delay = 200ms; } <-- server1.outbounds++;
        client1.inboundServers++ <-- {  delay = 200ms; } <-- server2.outbounds++;
        client1.inboundServers++ <-- {  delay = 200ms; } <-- server3.outbounds++;
        client1.inboundServers++ <-- {  delay = 200ms; } <-- server4.outbounds++;
        client1.inboundServers++ <-- {  delay = 200ms; } <-- server5.outbounds++;
        client1.outboundServers++ --> {  delay = 200ms; } --> server6.inbounds++;
        client1.outboundServers++ --> {  delay = 200ms; } --> server7.inbounds++;
        client1.outboundServers++ --> {  delay = 200ms; } --> server8.inbounds++;
        client1.outboundServers++ --> {  delay = 200ms; } --> server9.inbounds++;
        client1.outboundServers++ --> {  delay = 200ms; } --> server10.inbounds++;
        client1.inboundServers++ <-- {  delay = 200ms; } <-- server6.outbounds++;
        client1.inboundServers++ <-- {  delay = 200ms; } <-- server7.outbounds++;
        client1.inboundServers++ <-- {  delay = 200ms; } <-- server8.outbounds++;
        client1.inboundServers++ <-- {  delay = 200ms; } <-- server9.outbounds++;
        client1.inboundServers++ <-- {  delay = 200ms; } <-- server10.outbounds++;

        client2.outboundServers++ --> {  delay = 200ms; } --> server1.inbounds++;
        client2.outboundServers++ --> {  delay = 200ms; } --> server2.inbounds++;
        client2.outboundServers++ --> {  delay = 200ms; } --> server3.inbounds++;
        client2.outboundServers++ --> {  delay = 200ms; } --> server4.inbounds++;
        client2.outboundServers++ --> {  delay = 200ms; } --> server5.inbounds++;
        client2.inboundServers++ <-- {  delay = 200ms; } <-- server1.outbounds++;
        client2.inboundServers++ <-- {  delay = 200ms; } <-- server2.outbounds++;
        client2.inboundServers++ <-- {  delay = 200ms; } <-- server3.outbounds++;
        client2.inboundServers++ <-- {  delay = 200ms; } <-- server4.outbounds++;
        client2.inboundServers++ <-- {  delay = 200ms; } <-- server5.outbounds++;
        client2.outboundServers++ --> {  delay = 200ms; } --> server6.inbounds++;
        client2.outboundServers++ --> {  delay = 200ms; } --> server7.inbounds++;
        client2.outboundServers++ --> {  delay = 200ms; } --> server8.inbounds++;
        client2.outboundServers++ --> {  delay = 200ms; } --> server9.inbounds++;
        client2.outboundServers++ --> {  delay = 200ms; } --> server10.inbounds++;
        client2.inboundServers++ <-- {  delay = 200ms; } <-- server6.outbounds++;
        client2.inboundServers++ <-- {  delay = 200ms; } <-- server7.outbounds++;
        client2.inboundServers++ <-- {  delay = 200ms; } <-- server8.outbounds++;
        client2.inboundServers++ <-- {  delay = 200ms; } <-- server9.outbounds++;
        client2.inboundServers++ <-- {  delay = 200ms; } <-- server10.outbounds++;

        client3.outboundServers++ --> {  delay = 200ms; } --> server1.inbounds++;
        client3.outboundServers++ --> {  delay = 200ms; } --> server2.inbounds++;
        client3.outboundServers++ --> {  delay = 200ms; } --> server3.inbounds++;
        client3.outboundServers++ --> {  delay = 200ms; } --> server4.inbounds++;
        client3.outboundServers++ --> {  delay = 200ms; } --> server5.inbounds++;
        client3.inboundServers++ <-- {  delay = 200ms; } <-- server1.outbounds++;
        client3.inboundServers++ <-- {  delay = 200ms; } <-- server2.outbounds++;
        client3.inboundServers++ <-- {  delay = 200ms; } <-- server3.outbounds++;
        client3.inboundServers++ <-- {  delay = 200ms; } <-- server4.outbounds++;
        client3.inboundServers++ <-- {  delay = 200ms; } <-- server5.outbounds++;
        client3.outboundServers++ --> {  delay = 200ms; } --> server6.inbounds++;
        client3.outboundServers++ --> {  delay = 200ms; } --> server7.inbounds++;
        client3.outboundServers++ --> {  delay = 200ms; } --> server8.inbounds++;
        client3.outboundServers++ --> {  delay = 200ms; } --> server9.inbounds++;
        client3.outboundServers++ --> {  delay = 200ms; } --> server10.inbounds++;
        client3.inboundServers++ <-- {  delay = 200ms; } <-- server6.outbounds++;
        client3.inboundServers++ <-- {  delay = 200ms; } <-- server7.outbounds++;
        client3.inboundServers++ <-- {  delay = 200ms; } <-- server8.outbounds++;
        client3.inboundServers++ <-- {  delay = 200ms; } <-- server9.outbounds++;
        client3.inboundServers++ <-- {  delay = 200ms; } <-- server10.outbounds++;

        client4.outboundServers++ --> {  delay = 200ms; } --> server1.inbounds++;
        client4.outboundServers++ --> {  delay = 200ms; } --> server2.inbounds++;
        client4.outboundServers++ --> {  delay = 200ms; } --> server3.inbounds++;
        client4.outboundServers++ --> {  delay = 200ms; } --> server4.inbounds++;
        client4.outboundServers++ --> {  delay = 200ms; } --> server5.inbounds++;
        client4.inboundServers++ <-- {  delay = 200ms; } <-- server1.outbounds++;
        client4.inboundServers++ <-- {  delay = 200ms; } <-- server2.outbounds++;
        client4.inboundServers++ <-- {  delay = 200ms; } <-- server3.outbounds++;
        client4.inboundServers++ <-- {  delay = 200ms; } <-- server4.outbounds++;
        client4.inboundServers++ <-- {  delay = 200ms; } <-- server5.outbounds++;
        client4.outboundServers++ --> {  delay = 200ms; } --> server6.inbounds++;
        client4.outboundServers++ --> {  delay = 200ms; } --> server7.inbounds++;
        client4.outboundServers++ --> {  delay = 200ms; } --> server8.inbounds++;
        client4.outboundServers++ --> {  delay = 200ms; } --> server9.inbounds++;
        client4.outboundServers++ --> {  delay = 200ms; } --> server10.inbounds++;
        client4.inboundServers++ <-- {  delay = 200ms; } <-- server6.outbounds++;
        client4.inboundServers++ <-- {  delay = 200ms; } <-- server7.outbounds++;
        client4.inboundServers++ <-- {  delay = 200ms; } <-- server8.outbounds++;
        client4.inboundServers++ <-- {  delay = 200ms; } <-- server9.outbounds++;
        client4.inboundServers++ <-- {  delay = 200ms; } <-- server10.outbounds++;

        client5.outboundServers++ --> {  delay = 200ms; } --> server1.inbounds++;
        client5.outboundServers++ --> {  delay = 200ms; } --> server2.inbounds++;
        client5.outboundServers++ --> {  delay = 200ms; } --> server3.inbounds++;
        client5.outboundServers++ --> {  delay = 200ms; } --> server4.inbounds++;
        client5.outboundServers++ --> {  delay = 200ms; } --> server5.inbounds++;
        client5.inboundServers++ <-- {  delay = 200ms; } <-- server1.outbounds++;
        client5.inboundServers++ <-- {  delay = 200ms; } <-- server2.outbounds++;
        client5.inboundServers++ <-- {  delay = 200ms; } <-- server3.outbounds++;
        client5.inboundServers++ <-- {  delay = 200ms; } <-- server4.outbounds++;
        client5.inboundServers++ <-- {  delay = 200ms; } <-- server5.outbounds++;
        client5.outboundServers++ --> {  delay = 200ms; } --> server6.inbounds++;
        client5.outboundServers++ --> {  delay = 200ms; } --> server7.inbounds++;
        client5.outboundServers++ --> {  delay = 200ms; } --> server8.inbounds++;
        client5.outboundServers++ --> {  delay = 200ms; } --> server9.inbounds++;
        client5.outboundServers++ --> {  delay = 200ms; } --> server10.inbounds++;
        client5.inboundServers++ <-- {  delay = 200ms; } <-- server6.outbounds++;
        client5.inboundServers++ <-- {  delay = 200ms; } <-- server7.outbounds++;
        client5.inboundServers++ <-- {  delay = 200ms; } <-- server8.outbounds++;
        client5.inboundServers++ <-- {  delay = 200ms; } <-- server9.outbounds++;
        client5.inboundServers++ <-- {  delay = 200ms; } <-- server10.outbounds++;

        client1.outboundClients++ --> {  delay = 200ms; } --> client2.inboundClients++;
        client1.outboundClients++ --> {  delay = 200ms; } --> client3.inboundClients++;
        client1.outboundClients++ --> {  delay = 200ms; } --> client4.inboundClients++;
        client1.outboundClients++ --> {  delay = 200ms; } --> client5.inboundClients++;
        client1.inboundClients++ <-- {  delay = 200ms; } <-- client2.outboundClients++;
        client1.inboundClients++ <-- {  delay = 200ms; } <-- client3.outboundClients++;
        client1.inboundClients++ <-- {  delay = 200ms; } <-- client4.outboundClients++;
        client1.inboundClients++ <-- {  delay = 200ms; } <-- client5.outboundClients++;

        client2.outboundClients++ --> {  delay = 200ms; } --> client3.inboundClients++;
        client2.outboundClients++ --> {  delay = 200ms; } --> client4.inboundClients++;
        client2.outboundClients++ --> {  delay = 200ms; } --> client5.inboundClients++;
        client2.inboundClients++ <-- {  delay = 200ms; } <-- client3.outboundClients++;
        client2.inboundClients++ <-- {  delay = 200ms; } <-- client4.outboundClients++;
        client2.inboundClients++ <-- {  delay = 200ms; } <-- client5.outboundClients++;

        client3.outboundClients++ --> {  delay = 200ms; } --> client4.inboundClients++;
        client3.outboundClients++ --> {  delay = 200ms; } --> client5.inboundClients++;
        client3.inboundClients++ <-- {  delay = 200ms; } <-- client4.outboundClients++;
        client3.inboundClients++ <-- {  delay = 200ms; } <-- client5.outboundClients++;

        client4.outboundClients++ --> {  delay = 200ms; } --> client5.inboundClients++;
        client4.inboundClients++ <-- {  delay = 200ms; } <-- client5.outboundClients++;
        // Connect client to multiple server nodes
}
