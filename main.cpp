// main.cpp
#include "StudentManagementSystem.h"
#include <iostream>
using namespace std;

int main() {
    StudentManagementSystem sms;
    int choice;

    cout << "\n===============================\n";
    cout << "STUDENT RECORD MANAGEMENT SYSTEM\n";
    cout << "===============================\n";

    while(true) {
        cout << "\n========== MAIN MENU ==========\n";
        cout << "1. Add New Student\n";
        cout << "2. Display All Students\n";
        cout << "3. Search Student\n";
        cout << "4. Update Student\n";
        cout << "5. Delete Student\n";
        cout << "6. Exit\n";
        cout << "===============================\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                sms.addStudent();
                break;
            case 2:
                sms.displayAllStudents();
                break;
            case 3:
                sms.searchStudent();
                break;
            case 4:
                sms.updateStudent();
                break;
            case 5:
                sms.deleteStudent();
                break;
            case 6:
                cout << "\nExiting program...\n";
                return 0;
            default:
                cout << "\nInvalid choice!\n";
        }
    }

    return 0;
}
