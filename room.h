#ifndef ROOM_H
#define ROOM_H

#include <string>
using namespace std;

class Room {
public:
    string roomNo;

    Room() {}
    Room(string no) {
        roomNo = no;
    }
};

#endif
