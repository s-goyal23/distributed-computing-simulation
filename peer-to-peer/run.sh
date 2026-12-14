#!/bin/bash

python run.py
make MODE=release
./networks_assg2.exe -m -c General -n . omnetpp.ini