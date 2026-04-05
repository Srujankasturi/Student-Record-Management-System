// Student.h
#ifndef STUDENT_H
#define STUDENT_H

#include <string>
using namespace std;

class Student {
private:
    string id;
    string name;
    int age;
    string course;
    float gpa;

public:
    Student(string studentId, string studentName, int studentAge,
            string studentCourse, float studentGpa);

    string getId() const;
    string getName() const;
    int getAge() const;
    string getCourse() const;
    float getGpa() const;

    void setName(string newName);
    void setAge(int newAge);
    void setCourse(string newCourse);
    void setGpa(float newGpa);

    void display() const;
};

#endif
