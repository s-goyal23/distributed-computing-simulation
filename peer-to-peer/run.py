import re
import subprocess

def modify_constants(cc_file, num_clients):
    with open(cc_file, 'r') as file:
        first_nine_lines = [next(file) for _ in range(9)]
        remaining_lines = file.readlines()

    modified_lines = []
    for line in first_nine_lines:
        if "const static int numClientsDefined" in line:
            line = f"const static int numClientsDefined = {num_clients};\n"
        modified_lines.append(line)

    modified_lines.extend(remaining_lines)

    with open(cc_file, 'w') as file:
        file.writelines(modified_lines)

def generate_ned_file(num_clients, output_file):
    with open(output_file, 'w') as f:
        f.write("network MyNetwork\n{\n")
        f.write("    @display(\"bgb=1246,593\");\n\n")
        f.write("    submodules:\n")
        
        # Generate client submodules
        for i in range(num_clients):
            f.write(f"        client{i+1}: ClientNode {{\n")
            f.write(f"            id = {i + 1};\n")
            f.write("        }\n")
        
        # Write connections
        f.write("\n    connections:\n")
        
        # Client-Client connections
        for i in range(num_clients-1):
            for j in range(i+1, num_clients):
                f.write(f"        client{i+1}.outboundClients++ --> {{  delay = 200ms; }} --> client{j+1}.inboundClients++;\n")
                f.write(f"        client{i+1}.inboundClients++ <-- {{  delay = 200ms; }} <-- client{j+1}.outboundClients++;\n")
            f.write("\n")
        
        f.write("}\n")

if __name__ == "__main__":
    cc_file = "ClientNode.cc"
    num_clients = int(input("Enter the number of clients: "))
    modify_constants(cc_file, num_clients)
    output_file = "MyNetwork.ned"
    generate_ned_file(num_clients, output_file)
    print("Ned Files have been created! Time for the simulation now!")
    