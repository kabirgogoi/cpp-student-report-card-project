#include <iostream>
#include <cstring>
#include <iomanip>
#include "Subject.h"

using namespace std;

Subject::Subject()
{
    strcpy(name, "N/A");
    totalMarks = 0;
    score = 0;
}

Subject::Subject(char _name[50], float _totalMarks, float _score)
{
    strcpy(name, _name);
    totalMarks = _totalMarks;
    score = _score;
}

void Subject::display()
{
    cout << left
         << setw(15) << name
         << setw(12) << fixed << setprecision(2) << totalMarks
         << setw(12) << fixed << setprecision(2) << score
         << endl;
}

float Subject::getScore()
{
    return score;
}

float Subject::getTotalMarks()
{
    return totalMarks;
}
