// StudentManagementSystem.cpp
#include "StudentManagementSystem.h"
#include <iostream>
#include <fstream>
#include <algorithm>
#include <limits>
using namespace std;

StudentManagementSystem::StudentManagementSystem() : filename("students.txt") {
    loadFromFile();
}

StudentManagementSystem::~StudentManagementSystem() {
    saveToFile();
}

void StudentManagementSystem::loadFromFile() {
    ifstream file(filename);
    if(!file.is_open()) {
        return;
    }

    string id, name, course;
    int age;
    float gpa;
    
    while(file >> id) {
        file.ignore();
        getline(file, name);
        file >> age;
        file.ignore();
        getline(file, course);
        file >> gpa;
        file.ignore();
        
        Student s(id, name, age, course, gpa);
        students.push_back(s);
    }
    
    file.close();
}

void StudentManagementSystem::saveToFile() {
    ofstream file(filename);
    if (!file.is_open()) {
        return;
    }

    for(const auto& student : students) {
        file << student.getId() << endl;
        file << student.getName() << endl;
        file << student.getAge() << endl;
        file << student.getCourse() << endl;
        file << student.getGpa() << endl;
    }

    file.close();
}

int StudentManagementSystem::findStudentIndex(const string &id) {
    for(size_t i = 0; i < students.size(); i++) {
        if(students[i].getId() == id) {
            return i;
        }
    }
    return -1;
}

bool StudentManagementSystem::isValidId(const string &id) const {
    if(id.empty()) return false;
    
    for(char c : id) {
        if(!isalnum(c)) return false;
    }
    return true;
}

void StudentManagementSystem::clearInputBuffer() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

void StudentManagementSystem::addStudent() {
    string name, course, id;
    int age;
    float gpa;
    
    cout << "\n========== ADD NEW STUDENT ==========\n";
    
    clearInputBuffer();
    
    cout << "Enter Student ID: ";
    getline(cin, id);
    
    if(!isValidId(id)) {
        cout << "Invalid ID format!\n";
        return;
    }
    
    if(findStudentIndex(id) != -1) {
        cout << "Student ID already exists!\n";
        return;
    }
    
    cout << "Enter Name: ";
    getline(cin, name);
    
    cout << "Enter Age: ";
    while(!(cin >> age) || age < 1 || age > 100) {
        cout << "Invalid age! Enter again: ";
        clearInputBuffer();
    }
    
    clearInputBuffer();
    cout << "Enter Course: ";
    getline(cin, course);
    
    cout << "Enter GPA (0.0-10.0): ";
    while (!(cin >> gpa) || gpa < 0.0 || gpa > 10.0) {
        cout << "Invalid GPA! Enter again: ";
        clearInputBuffer();
    }
    
    Student newStudent(id, name, age, course, gpa);
    students.push_back(newStudent);
    saveToFile();
    
    cout << "\nStudent added successfully!\n";
}

void StudentManagementSystem::displayAllStudents() {
    if(students.empty()) {
        cout << "\nNo students found.\n";
        return;
    }
    
    cout << "\n========== ALL STUDENTS ==========\n";
    for(const auto& student : students) {
        student.display();
    }
    cout << "\nTotal: " << students.size() << " students\n";
}

void StudentManagementSystem::searchStudent() {
    string id;
    cout << "\n========== SEARCH STUDENT ==========\n";
    cout << "Enter Student ID: ";
    cin >> id;
    
    int index = findStudentIndex(id);
    if(index == -1) {
        cout << "\nStudent not found!\n";
        return;
    }
    
    cout << "\nStudent Found:\n";
    students[index].display();
}

void StudentManagementSystem::updateStudent() {
    string id;
    cout << "\n========== UPDATE STUDENT ==========\n";
    cout << "Enter Student ID: ";
    cin >> id;
    
    int index = findStudentIndex(id);
    if (index == -1) {
        cout << "\nStudent not found!\n";
        return;
    }
    
    int choice;
    cout << "\nCurrent Details:\n";
    students[index].display();
    
    cout << "\nWhat to update?\n";
    cout << "1. Name\n";
    cout << "2. Age\n";
    cout << "3. Course\n";
    cout << "4. GPA\n";
    cout << "5. All Information\n";
    cout << "Enter choice: ";
    cin >> choice;
    
    clearInputBuffer();
    
    switch(choice) {
        case 1: {
            string name;
            cout << "Enter new name: ";
            getline(cin, name);
            students[index].setName(name);
            break;
        }
        case 2: {
            int age;
            cout << "Enter new age: ";
            cin >> age;
            students[index].setAge(age);
            break;
        }
        case 3: {
            string course;
            cout << "Enter new course: ";
            getline(cin, course);
            students[index].setCourse(course);
            break;
        }
        case 4: {
            float gpa;
            cout << "Enter new GPA: ";
            cin >> gpa;
            students[index].setGpa(gpa);
            break;
        }
        case 5: {
            string name, course;
            int age;
            float gpa;
            
            cout << "Enter new name: ";
            getline(cin, name);
            students[index].setName(name);
            
            cout << "Enter new age: ";
            cin >> age;
            students[index].setAge(age);
            
            clearInputBuffer();
            cout << "Enter new course: ";
            getline(cin, course);
            students[index].setCourse(course);
            
            cout << "Enter new GPA: ";
            cin >> gpa;
            students[index].setGpa(gpa);
            break;
        }
        default:
            cout << "Invalid choice!\n";
            return;
    }
    
    saveToFile();
    cout << "\nStudent updated successfully!\n";
}

void StudentManagementSystem::deleteStudent() {
    string id;
    cout << "\n========== DELETE STUDENT ==========\n";
    cout << "Enter Student ID: ";
    cin >> id;
    
    int index = findStudentIndex(id);
    if(index == -1) {
        cout << "\nStudent not found!\n";
        return;
    }
    
    cout << "\nAre you sure? (y/n): ";
    char confirm;
    cin >> confirm;
    
    if(confirm == 'y' || confirm == 'Y') {
        students.erase(students.begin() + index);
        saveToFile();
        cout << "\nStudent deleted successfully!\n";
    } else {
        cout << "\nDeletion cancelled.\n";
    }
}
