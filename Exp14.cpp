#include <iostream>
using namespace std;

class Person {
public:
    string name;

    void getName() {
        cout << "Enter your name: ";
        cin >> name;
    }

    void showName() {
        cout << "Name: " << name << endl;
    }
};

                         // Single inheritance
class Student : public Person {
public:
    int rollNo;

    void getRoll() {
        cout << "Enter your roll number: ";
        cin >> rollNo;
    }

    void showStudent() {
        showName();
        cout << "Roll Number: " << rollNo << endl;
    }
};

                        // Multilevel inheritance
class Result : public Student {
public:
    int marks;

    void getMarks() {
        cout << "Enter your marks: ";
        cin >> marks;
    }

    void showResult() {
        showStudent();
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    Result r;
    r.getName();
    r.getRoll();
    r.getMarks();

    cout << "\nStudent Details: " << endl;;
    r.showResult();

    return 0;
}