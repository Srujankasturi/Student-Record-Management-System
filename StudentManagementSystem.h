// StudentManagementSystem.h
#ifndef STUDENT_MANAGEMENT_SYSTEM_H
#define STUDENT_MANAGEMENT_SYSTEM_H

#include "Student.h"
#include <vector>
#include <string>
using namespace std;

class StudentManagementSystem {
private:
    vector<Student> students;
    string filename;

    int findStudentIndex(const string &id);
    bool isValidId(const string &id) const;
    void clearInputBuffer();
    void loadFromFile();
    void saveToFile();

public:
    StudentManagementSystem();
    ~StudentManagementSystem();

    void addStudent();
    void displayAllStudents();
    void searchStudent();
    void updateStudent();
    void deleteStudent();
};

#endif
