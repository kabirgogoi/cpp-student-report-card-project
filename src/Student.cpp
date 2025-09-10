#include <iostream>
#include <cstring>
#include <iomanip>
#include "Student.h"

using namespace std;

Student::Student()
{
    id = 0;
    strcpy(name, "N/A");
    strcpy(className, "N/A");
    strcpy(stream, "N/A");
    rollNo = 0;
    totalMarks = 0;
    score = 0;

    for (int i = 0; i < 5; i++)
        subjects[i] = Subject();
}

Student::Student(int _id, char _name[50], char _className[50], char _stream[50], int _rollNo, Subject _subjects[5])
{
    id = _id;
    strcpy(name, _name);
    strcpy(className, _className);
    strcpy(stream, _stream);
    rollNo = _rollNo;

    totalMarks = 0;
    score = 0;

    for(int i = 0; i < 5; i++)
    {
        subjects[i] = _subjects[i];
        score += _subjects[i].getScore();
        totalMarks += _subjects[i].getTotalMarks();
    }
}

float Student::getPercentage()
{
    if(score <= 0 || totalMarks <= 0)
        return 0;

    return (score / totalMarks) * 100;
}


void Student::display()
{
    cout << "\n=== Student Report Card ===\n";

    cout << "ID: " << id
         << "\nName: " << name
         << "\nClass: " << className
         << "\nStream: " << stream
         << "\nRoll Number: " << rollNo << endl;

    cout << "\n--- Subject Marks ---\n";
    cout << left
         << setw(15) << "Subject"
         << setw(12) << "TotalMarks"
         << setw(12) << "Score"
         << endl;
    cout << string(39, '-') << endl;

    for (int i = 0; i < 5; i++)
    {
        subjects[i].display();
    }

    cout << "\nTotal Marks: " << fixed << setprecision(2) << totalMarks
         << "\nMarks Scored: " << fixed << setprecision(2) << score
         << "\nPercentage: " << fixed << setprecision(2) << getPercentage() << "%" << endl;
}


void Student::displaySummary()
{
    cout << left << setw(5)  << id
         << setw(15) << name
         << setw(10) << className
         << setw(12) << stream
         << setw(8)  << rollNo
         << setw(12) << fixed << setprecision(2) << totalMarks
         << setw(12) << fixed << setprecision(2) << score
         << setw(10) << fixed << setprecision(2) << getPercentage()
         << "%" << endl;
}

int Student::getId()
{
    return id;
}

