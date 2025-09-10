#ifndef STUDENT_H
#define STUDENT_H

#include "Subject.h"

class Student
{
private:
    int id;
    char name[50];
    char className[50];
    char stream[50];
    int rollNo;
    Subject subjects[5];
    float totalMarks;
    float score;

    float getPercentage();

public:
    Student();
    Student(int _id, char _name[50], char _className[50], char _stream[50], int _rollNo, Subject _subjects[5]);

    int getId();
    void display();
    void displaySummary();
};

#endif
