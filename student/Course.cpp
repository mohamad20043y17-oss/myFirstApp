#include "Course.h"
#include <iostream>
using namespace std;

Course::Course() {
    id = 0;
    title = "";
    duration = 0;
}

Course::Course(int id, string title, int duration) {
    this->id = id;
    this->title = title;
    this->duration = duration;
}

int Course::getId() {
    return id;
}

string Course::getTitle() {
    return title;
}

int Course::getDuration() {
    return duration;
}

void Course::display() {
    cout << "ID: " << id
        << " | Title: " << title
        << " | Duration: " << duration << " hours" << endl;
}
