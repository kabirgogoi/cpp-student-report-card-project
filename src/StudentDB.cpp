#include <iostream>
#include <cstdio>
#include <iomanip>
#include "StudentDB.h"

using namespace std;

StudentDB::StudentDB(const char *file) {
    filename = file;
}


void StudentDB::addStudent(Student &st) {
    ofstream fout(filename, ios::binary | ios::app);
    if (!fout) {
        cerr << "Error opening file for writing!\n";
        return;
    }
    fout.write(reinterpret_cast<char*>(&st), sizeof(Student));
    fout.close();
    cout << "Student added successfully!\n";
}

void StudentDB::displayAllStudents() {
    ifstream fin(filename, ios::binary);
    if (!fin) {
        cerr << "Error opening file for reading!\n";
        return;
    }

    cout << "\n=== Student List ===\n";
    cout << left
         << setw(5)  << "ID"
         << setw(15) << "Name"
         << setw(10) << "Class"
         << setw(12) << "Stream"
         << setw(8)  << "RollNo"
         << setw(12) << "TotalMarks"
         << setw(12) << "Score"
         << setw(10) << "Percentage"
         << endl;

    cout << string(85, '-') << endl;

    Student st;
    while (fin.read(reinterpret_cast<char*>(&st), sizeof(Student))) {
        st.displaySummary();
    }
    fin.close();
}


void StudentDB::searchStudent(int id) {
    ifstream fin(filename, ios::binary);
    if (!fin) {
        cerr << "Error opening file for reading!\n";
        return;
    }

    Student st;
    bool found = false;
    while (fin.read(reinterpret_cast<char*>(&st), sizeof(Student))) {
        if (st.getId() == id) {
            st.display();
            found = true;
            break;
        }
    }
    fin.close();

    if (!found) {
        cout << "Student with ID " << id << " not found!\n";
    }
}

void StudentDB::updateStudent(int id, Student &newData) {
    fstream file(filename, ios::binary | ios::in | ios::out);
    if (!file) {
        cerr << "Error opening file for updating!\n";
        return;
    }

    Student st;
    bool updated = false;
    while (file.read(reinterpret_cast<char*>(&st), sizeof(Student))) {
        if (st.getId() == id) {
            file.seekp(-static_cast<int>(sizeof(Student)), ios::cur);
            file.write(reinterpret_cast<char*>(&newData), sizeof(Student));
            updated = true;
            break;
        }
    }
    file.close();

    if (updated)
        cout << "Student updated successfully!\n";
    else
        cout << "Student with ID " << id << " not found!\n";
}

void StudentDB::deleteStudent(int id) {
    ifstream fin(filename, ios::binary);
    if (!fin) {
        cerr << "Error opening file for deleting!\n";
        return;
    }

    ofstream fout("temp.dat", ios::binary);
    Student st;
    bool deleted = false;

    while (fin.read(reinterpret_cast<char*>(&st), sizeof(Student))) {
        if (st.getId() == id) {
            deleted = true;
        } else {
            fout.write(reinterpret_cast<char*>(&st), sizeof(Student));
        }
    }
    fin.close();
    fout.close();

    remove(filename);
    rename("temp.dat", filename);

    if (deleted)
        cout << "Student deleted successfully!\n";
    else
        cout << "Student with ID " << id << " not found!\n";
}
