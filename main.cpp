#include <iostream>
#include "Student.h"
#include "Subject.h"
#include "StudentDB.h"

using namespace std;

// Helper function to input subjects
void inputSubjects(Subject subjects[5]) {
    for (int i = 0; i < 5; i++) {
        char subName[50];
        float totalMarks, score;
        cout << "Enter Subject " << (i+1) << " Name: ";
        cin.ignore(); // ignore leftover newline
        cin.getline(subName, 50);
        cout << "Enter Total Marks for " << subName << ": ";
        cin >> totalMarks;
        cout << "Enter Score for " << subName << ": ";
        cin >> score;
        subjects[i] = Subject(subName, totalMarks, score);
    }
}

// Helper function to input student details
Student inputStudent() {
    int id, rollNo;
    char name[50], className[50], stream[50];
    Subject subjects[5];

    cout << "Enter Student ID: ";
    cin >> id;
    cin.ignore(); // ignore leftover newline

    cout << "Enter Name: ";
    cin.getline(name, 50);

    cout << "Enter Class: ";
    cin.getline(className, 50);

    cout << "Enter Stream: ";
    cin.getline(stream, 50);

    cout << "Enter Roll Number: ";
    cin >> rollNo;

    cout << "Enter details for 5 subjects:\n";
    inputSubjects(subjects);

    return Student(id, name, className, stream, rollNo, subjects);
}

int main() {
    StudentDB db("students.dat");
    int choice;

    do {
        cout << "\n===== Student Database Menu =====\n";
        cout << "1. Add Student\n";
        cout << "2. Display All Students\n";
        cout << "3. Search Student by ID\n";
        cout << "4. Update Student\n";
        cout << "5. Delete Student\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {
            case 1: {
                Student s = inputStudent();
                db.addStudent(s);
                break;
            }
            case 2:
                db.displayAllStudents();
                break;
            case 3: {
                int id;
                cout << "Enter ID to search: ";
                cin >> id;
                db.searchStudent(id);
                break;
            }
            case 4: {
                int id;
                cout << "Enter ID to update: ";
                cin >> id;
                cout << "Enter new student details:\n";
                Student s = inputStudent();
                db.updateStudent(id, s);
                break;
            }
            case 5: {
                int id;
                cout << "Enter ID to delete: ";
                cin >> id;
                db.deleteStudent(id);
                break;
            }
            case 0:
                cout << "Exiting program...\n";
                break;
            default:
                cout << "Invalid choice! Try again.\n";
        }
    } while(choice != 0);

    return 0;
}
