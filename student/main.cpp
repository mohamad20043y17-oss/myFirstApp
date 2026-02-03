#include <iostream>
#include "Student.h"
#include "Course.h"
#include "Enrollment.h"

using namespace std;

int main() {

    Student students[50];
    Course courses[50];
    Enrollment enrollments[50];

    int studentCount = 0;
    int courseCount = 0;
    int enrollmentCount = 0;

    int choice;

    do {
        cout << "\n=== Student Course Registration System ===\n";
        cout << "1. Add Student\n";
        cout << "2. Add Course\n";
        cout << "3. Enroll Student\n";
        cout << "4. Show Students\n";
        cout << "5. Show Courses\n";
        cout << "6. Show Enrollments\n";
        cout << "0. Exit\n";
        cout << "Choose: ";
        cin >> choice;

        if (choice == 1) {
            int id;
            string name, email;

            cout << "Student ID: ";
            cin >> id;
            cin.ignore();
            cout << "Name: ";
            getline(cin, name);
            cout << "Email: ";
            getline(cin, email);

            students[studentCount++] = Student(id, name, email);
        }

        else if (choice == 2) {
            int id, duration;
            string title;

            cout << "Course ID: ";
            cin >> id;
            cin.ignore();
            cout << "Title: ";
            getline(cin, title);
            cout << "Duration: ";
            cin >> duration;

            courses[courseCount++] = Course(id, title, duration);
        }

        else if (choice == 3) {
            int id, studentId, courseId;

            cout << "Enrollment ID: ";
            cin >> id;
            cout << "Student ID: ";
            cin >> studentId;
            cout << "Course ID: ";
            cin >> courseId;

            enrollments[enrollmentCount++] = Enrollment(id, studentId, courseId);
        }

        else if (choice == 4) {
            for (int i = 0; i < studentCount; i++)
                students[i].display();
        }

        else if (choice == 5) {
            for (int i = 0; i < courseCount; i++)
                courses[i].display();
        }

        else if (choice == 6) {
            for (int i = 0; i < enrollmentCount; i++)
                enrollments[i].display();
        }

    } while (choice != 0);

    return 0;
}
