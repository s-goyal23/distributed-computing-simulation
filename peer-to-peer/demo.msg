packet NumberPacket {
    int s_no;
    int id;
    int number;
}

packet ArrayPacket {
    int id;
    int s_no;
    int arraySize;
    int arrayValues[];
}

packet StringPacket {
    string stringValue;
}