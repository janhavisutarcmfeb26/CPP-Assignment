#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int rollNumber;
    float marks;
    char grade;

public:
    // Setter functions
    void setName(string n) {
        name = n;
    }

    void setRollNumber(int r) {
        rollNumber = r;
    }

    void setMarks(float m) {
        marks = m;
    }

    void setGrade(char g) {
        grade = g;
    }

    // Getter functions
    string getName() const {
        return name;
    }

    int getRollNumber() const {
        return rollNumber;
    }

    float getMarks() const {
        return marks;
    }

    char getGrade() const {
        return grade;
    }

    // Calculate grade based on marks
    void calculateGrade() {
        if (marks >= 90) {
            grade = 'A';
        } else if (marks >= 80) {
            grade = 'B';
        } else if (marks >= 70) {
            grade = 'C';
        } else if (marks >= 60) {
            grade = 'D';
        } else {
            grade = 'F';
        }
    }
};

int main() {
    Student student;
    int choice;

    while (true) {
        cout << "\n--- Student Grade Management ---" << endl;
        cout << "1. Accept Information" << endl;
        cout << "2. Display Information" << endl;
        cout << "3. Calculate Grade" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
        case 1: {
            string name;
            int rollNumber;
            float marks;

            cout << "Enter Name: ";
            getline(cin, name);
            student.setName(name);

            cout << "Enter Roll Number: ";
            cin >> rollNumber;
            student.setRollNumber(rollNumber);

            cout << "Enter Marks: ";
            cin >> marks;
            student.setMarks(marks);
            break;
        }
        case 2:
            cout << "\n--- Student Information ---" << endl;
            cout << "Name: " << student.getName() << endl;
            cout << "Roll Number: " << student.getRollNumber() << endl;
            cout << "Marks: " << student.getMarks() << endl;
            cout << "Grade: " << student.getGrade() << endl;
            break;

        case 3:
            student.calculateGrade();
            cout << "Grade calculated: " << student.getGrade() << endl;
            break;

        case 4:
            cout << "Exiting program..." << endl;
            return 0;

        default:
            cout << "Invalid choice! Please try again." << endl;
        }
    }

    return 0;
}