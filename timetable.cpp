#include "timetable.h"

void Timetable::addCourse(Course c) {
    courses.push_back(c);
}

void Timetable::addRoom(Room r) {
    rooms.push_back(r);
}

void Timetable::generate() {
    int courseIndex = 0;
    int roomIndex = 0;

    for (int day = 0; day < 5; day++) {
        for (int slot = 0; slot < 6; slot++) {

            if (courseIndex < courses.size()) {
                table[day][slot] = 
                    courses[courseIndex].code + 
                    " (" + rooms[roomIndex].roomNo + ")";

                courseIndex++;
                roomIndex = (roomIndex + 1) % rooms.size();
            }
            else {
                table[day][slot] = "---";
            }
        }
    }
}

void Timetable::display() {
    string days[5] = {"Mon", "Tue", "Wed", "Thu", "Fri"};

    cout << "\n===== TIMETABLE =====\n\n";
    cout << "Day\tSlot1\tSlot2\tSlot3\tSlot4\tSlot5\tSlot6\n";

    for (int d = 0; d < 5; d++) {
        cout << days[d] << "\t";
        for (int s = 0; s < 6; s++) {
            cout << table[d][s] << "\t";
        }
        cout << endl;
    }
}
