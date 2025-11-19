#ifndef COURSE_H
#define COURSE_H

#include <string>
using namespace std;

class Course {
public:
    string code;
    string name;
    int duration; // hours
    string teacher;

    Course() {}
    Course(string c, string n, int d, string t) {
        code = c;
        name = n;
        duration = d;
        teacher = t;
    }
};

#endif
