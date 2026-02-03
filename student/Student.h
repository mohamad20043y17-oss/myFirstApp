#pragma once
#ifndef STUDENT_H
#define STUDENT_H

#include <string>
using namespace std;

class Student {
private:
    int id;
    string name;
    string email;

public:
    Student(); // constructor «› —«÷Ì
    Student(int id, string name, string email); // constructor „⁄ »«—«„Ì —« 

    int getId();
    string getName();
    string getEmail();

    void display();
};

#endif
