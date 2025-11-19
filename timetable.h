#ifndef TIMETABLE_H
#define TIMETABLE_H

#include <vector>
#include <string>
#include <iostream>
#include "course.h"
#include "room.h"

using namespace std;

class Timetable {
private:
    vector<Course> courses;
    vector<Room> rooms;

    string table[5][6];  
    // 5 days (Mon–Fri), 6 slots per day

public:
    void addCourse(Course c);
    void addRoom(Room r);
    void generate();
    void display();
};

#endif
