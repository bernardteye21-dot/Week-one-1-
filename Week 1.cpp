#include <iostream>
#include <vector>
using namespace std;

struct Student {
    string name;
    string indexNumber;
};

vector<Student> students;

void registerStudent() {
    Student s;
    cin.ignore();

    cout << "Enter student name: ";
    getline(cin, s.name);

    cout << "Enter index number: ";
    getline(cin, s.indexNumber);

    students.push_back(s);
    cout << "Student registered successfully!\n";
}

void viewStudents() {
    if (students.empty()) {
        cout << "No students registered yet.\n";
        return;
    }

    cout << "\n--- Registered Students ---\n";
    for (int i = 0; i < students.size(); i++) {
        cout << i + 1 << ". "
             << students[i].name
             << " (" << students[i].indexNumber << ")\n";
    }
}

int main() {
    int choice;

    do {
        cout << "\n===== WEEK 1 MENU =====\n";
        cout << "1. Register Student\n";
        cout << "2. View Students\n";
        cout << "0. Exit\n";
        cout << "Choose option: ";
        cin >> choice;

        switch (choice) {
            case 1: registerStudent(); break;
            case 2: viewStudents(); break;
            case 0: cout << "Goodbye!\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while (choice != 0);

    return 0;
}