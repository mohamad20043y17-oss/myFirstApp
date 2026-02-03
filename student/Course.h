#pragma once
#ifndef COURSE_H
#define COURSE_H

#include <string>
using namespace std;

class Course {
private:
    int id;
    string title;
    int duration;

public:
    Course();
    Course(int id, string title, int duration);

    int getId();
    string getTitle();
    int getDuration();

    void display();
};

#endif
