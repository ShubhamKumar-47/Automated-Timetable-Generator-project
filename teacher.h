#ifndef TEACHER_H
#define TEACHER_H

#include <string>
using namespace std;

class Teacher {
public:
    string name;

    Teacher() {}
    Teacher(string n) {
        name = n;
    }
};

#endif
