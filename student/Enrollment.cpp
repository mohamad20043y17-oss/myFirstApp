#include "Enrollment.h"
#include <iostream>
using namespace std;

Enrollment::Enrollment() {
    id = 0;
    studentId = 0;
    courseId = 0;
}

Enrollment::Enrollment(int id, int studentId, int courseId) {
    this->id = id;
    this->studentId = studentId;
    this->courseId = courseId;
}

int Enrollment::getId() {
    return id;
}

int Enrollment::getStudentId() {
    return studentId;
}

int Enrollment::getCourseId() {
    return courseId;
}

void Enrollment::display() {
    cout << "Enrollment ID: " << id
        << " | Student ID: " << studentId
        << " | Course ID: " << courseId << endl;
}
