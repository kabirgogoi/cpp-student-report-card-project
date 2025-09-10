#ifndef SUBJECT_H
#define SUBJECT_H

class Subject
{
private:
    char name[50];
    float totalMarks;
    float score;

public:
    Subject();
    Subject(char _name[50], float _totalMarks, float _score);
    void display();
    float getScore();
    float getTotalMarks();
};

#endif
