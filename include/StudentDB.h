#ifndef STUDENTDB_H
#define STUDENTDB_H

#include "Student.h"
#include <fstream>

class StudentDB {
private:
    const char *filename;

public:
    StudentDB(const char *file = "students.dat");

    void addStudent(Student &st);
    void displayAllStudents();
    void searchStudent(int id);
    void updateStudent(int id, Student &newData);
    void deleteStudent(int id);
};

#endif

