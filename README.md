
# Distributed Computing and Gossip-Based Network Simulation

An implementation of distributed computing architectures using C++ and OMNeT++, exploring distributed task execution, redundant computation, gossip-based communication, and adaptive server selection.

Originally developed as part of the Computer Networks coursework at the Indian Institute of Technology (IIT) Jodhpur and subsequently published for documentation and portfolio purposes.

## Overview

This project explores two approaches to distributed computation through discrete-event network simulations:

- **Client-Server Architecture:** Distributed task execution across multiple servers, with malicious server simulation, redundant computation, and gossip-based server scoring.
- **Peer-to-Peer Architecture:** Decentralized task execution in which each client acts as both a requester and a computation node.

Both implementations use the computation of the maximum element in an array as the underlying distributed task.

## Tech Stack

- **C++** — Core simulation logic and message handling
- **OMNeT++** — Discrete-event network simulation
- **NED (Network Description Language)** — Network topology and module definitions
- **Python** — Dynamic network topology generation and configuration
- **Bash** — Build and execution automation

## Contributors

- [Sukriti Goyal](https://github.com/s-goyal23) — Developed the client-server architecture, co-developed the peer-to-peer architecture, and implemented network configuration and execution automation.
- [Nikhil Kumar](https://github.com/minting-hustler) — Co-developed the peer-to-peer distributed computing implementation.

## Repository Structure

```text
distributed-computing-simulation/
├── client-server/
│   ├── ClientNode.cc
│   ├── ServerNode.cc
│   ├── ClientNode.ned
│   ├── ServerNode.ned
│   ├── demo.msg
│   ├── omnetpp.ini
│   ├── run.py
│   └── run.sh
├── peer-to-peer/
│   ├── ClientNode.cc
│   ├── ClientNode.ned
│   ├── demo.msg
│   ├── omnetpp.ini
│   ├── run.py
│   └── run.sh
└── README.md
```

## 1. Client-Server Architecture

The client-server implementation explores distributed task execution in a network containing honest and potentially malicious servers.

### Network Architecture

- Configurable number of client and server nodes.
- Communication channels between clients and servers.
- Inter-client communication for exchanging server scores.
- Dynamically generated network topology based on user input.

### Distributed Task Execution

The simulation operates in two computational rounds.

#### Round 1: Random Server Selection

1. Each client partitions its input array into smaller subarrays.
2. For a network containing `n` servers, each subtask is assigned to `floor(n/2) + 1` randomly selected servers.
3. Each selected server computes and returns a result.
4. Servers may behave honestly or return malicious responses.
5. Clients compare the received results and identify the most frequently returned value.
6. Servers whose responses agree with this value receive a positive score.

#### Gossip Phase

After the first computational round, clients exchange information about server behaviour.

Each client shares:

- Server scores accumulated during task execution.
- Number of requests made to each server.
- Client identifier.

The received information is aggregated to calculate average server scores across clients.

#### Round 2: Adaptive Server Selection

Instead of selecting servers randomly, clients rank servers according to their aggregated scores.

Subsequent tasks are assigned to the highest-scoring servers.

This mechanism explores how historical observations and distributed feedback can influence resource selection in the presence of potentially malicious nodes.

### Key Features

- Distributed task partitioning
- Redundant task execution
- Malicious server behaviour simulation
- Response-based server scoring
- Gossip-based information exchange
- Adaptive server selection
- Event-driven packet handling
- Configurable network topology

## 2. Peer-to-Peer Architecture

The peer-to-peer implementation explores decentralized distributed computation without dedicated server nodes.

Each client can both distribute computational tasks and process tasks received from other clients.

### Task Execution

1. Each client partitions its input array into smaller subarrays.
2. A subset of peers is randomly selected for computation.
3. Subarrays are transmitted to the selected peers.
4. Each receiving peer computes the maximum value of its assigned subarray.
5. Results are returned to the requesting client.
6. The requesting client aggregates the received results to compute the overall maximum.
7. Clients exchange gossip messages after completing their computations.

### Gossip-Based Communication

Clients exchange messages containing timestamp and node-identification information.

Each client tracks the number of gossip messages received from its neighbours to identify completion of the communication phase.

### Key Features

- Decentralized peer-to-peer communication
- Distributed computational task execution
- Randomized peer selection
- Custom packet definitions
- Event-driven message processing
- Gossip-based communication
- Timestamped execution logs
- Dynamically generated network topology

## 3. Implementation Details

### OMNeT++ Modules

The simulation uses `cSimpleModule` to implement the behaviour of individual network nodes.

The core functions include:

| Function | Description |
|---|---|
| `initialize()` | Initializes a node and starts task execution |
| `handleMessage()` | Processes incoming packets and dispatches the corresponding logic |
| `executeTask()` | Partitions and distributes computational tasks |
| `gossip()` | Exchanges information between neighbouring clients |
| `findMaxInArray()` | Computes the maximum element of a received subarray |

### Custom Packet Definitions

Custom message types are defined using OMNeT++ message definition files (`.msg`).

| Packet | Purpose |
|---|---|
| `ArrayPacket` | Transfers subarrays between computational nodes |
| `NumberPacket` | Returns computed numerical results |
| `ScorePacket` | Exchanges server scores and request counts in the client-server simulation |
| `StringPacket` | Transfers string-based gossip messages |

### Dynamic Network Generation

Python scripts automate network configuration based on user-provided node counts.

The scripts:

- Update simulation constants.
- Generate the `MyNetwork.ned` topology file.
- Configure connections between network nodes.

Bash scripts automate the configuration, compilation, and execution workflow.

## 4. Getting Started

### Prerequisites

- OMNeT++
- C++ compiler compatible with OMNeT++
- Python 3
- Bash
- Make

Ensure that the OMNeT++ environment is configured before running the simulations.

### Running the Client-Server Simulation

Open the OMNeT++ terminal and navigate to the client-server directory:

```bash
cd client-server
bash run.sh
```

Provide the required number of clients and servers when prompted.

### Running the Peer-to-Peer Simulation

Navigate to the peer-to-peer directory:

```bash
cd peer-to-peer
bash run.sh
```

Provide the required number of clients when prompted.

### Execution Workflow

The execution script performs the following operations:

1. Runs the Python configuration script.
2. Generates the required NED network topology.
3. Compiles the simulation using Make.
4. Executes the simulation using `omnetpp.ini`.

## 5. Simulation Output

Simulation events and computational results can be inspected through the OMNeT++ simulation environment.

Depending on the implementation, execution logs may also be written to:

- `outputfileClient.txt`
- `outputfileServer.txt`

The simulation provides visibility into:

- Selected computational nodes
- Distributed task execution
- Received computational results
- Server scores
- Adaptive server selection
- Gossip message exchange

## 6. Concepts Explored

- Distributed computing
- Client-server architecture
- Peer-to-peer architecture
- Gossip protocols
- Redundant computation
- Event-driven programming
- Malicious node behaviour
- Feedback-based resource selection
- Inter-node message passing
- Discrete-event simulation
- Build and execution automation

## 7. Limitations and Future Improvements

This project is an academic simulation intended to explore distributed computing concepts rather than provide a production-ready distributed computing framework.

Potential extensions include:

- Support for node failures and network partitions.
- Simulation of packet loss and variable network delays.
- Timeout and retry mechanisms.
- More robust malicious-node detection.
- Improved task scheduling and load balancing.
- Latency, throughput, and communication-overhead benchmarking.
- Automated correctness and regression testing.
- More scalable gossip dissemination strategies.

## Academic Context

Developed as part of the Computer Networks coursework at IIT Jodhpur.

The repository contains two related academic implementations exploring centralized and decentralized approaches to distributed computation.
