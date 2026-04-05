// Student.cpp
#include "Student.h"
#include <iostream>
using namespace std;

Student::Student(string studentId, string studentName, int studentAge,
                 string studentCourse, float studentGpa) {
    id = studentId;
    name = studentName;
    age = studentAge;
    course = studentCourse;
    gpa = studentGpa;
}

string Student::getId() const {
    return id;
}

string Student::getName() const {
    return name;
}

int Student::getAge() const {
    return age;
}

string Student::getCourse() const {
    return course;
}

float Student::getGpa() const {
    return gpa;
}

void Student::setName(string newName) {
    name = newName;
}

void Student::setAge(int newAge) {
    age = newAge;
}

void Student::setCourse(string newCourse) {
    course = newCourse;
}

void Student::setGpa(float newGpa) {
    gpa = newGpa;
}

void Student::display() const {
    cout << "ID: " << id << " | Name: " << name << " | Age: " << age 
         << " | Course: " << course << " | GPA: " << gpa << endl;
}
