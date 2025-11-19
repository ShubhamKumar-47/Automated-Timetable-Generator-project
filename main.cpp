#include <iostream>
#include "timetable.h"
#include "course.h"
#include "teacher.h"
#include "room.h"

using namespace std;

int main() {
    Timetable t;

    // Adding Rooms
    t.addRoom(Room("R101"));
    t.addRoom(Room("R102"));
    t.addRoom(Room("R103"));

    // Adding Courses
    t.addCourse(Course("C101", "Math", 2, "Prof. Sharma"));
    t.addCourse(Course("C102", "Physics", 2, "Prof. Gupta"));
    t.addCourse(Course("C103", "Chemistry", 1, "Prof. Verma"));
    t.addCourse(Course("C104", "CS", 3, "Prof. Singh"));
    t.addCourse(Course("C105", "English", 1, "Prof. Jain"));

    // Generate timetable
    t.generate();

    // Display timetable
    t.display();

    return 0;
}
