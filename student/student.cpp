#include "Student.h"
#include <iostream>
using namespace std;

// constructor افتراضي
Student::Student() {
    id = 0;
    name = "";
    email = "";
}

// constructor مع قيم
Student::Student(int id, string name, string email) {
    this->id = id;
    this->name = name;
    this->email = email;
}

int Student::getId() {
    return id;
}

string Student::getName() {
    return name;
}

string Student::getEmail() {
    return email;
}

void Student::display() {
    cout << "ID: " << id
        << " | Name: " << name
        << " | Email: " << email << endl;
}
