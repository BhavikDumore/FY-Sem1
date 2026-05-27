#include <iostream>
using namespace std;

class Student {
    int marks;
public:
    void getdata() {
        cout << "Enter marks: ";
        cin >> marks;
    }
    void display() {
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    Student* students = new Student[n];

    for (int i = 0; i < n; ++i) {
        cout << "Student " << i + 1 << ": ";
        students[i].getdata();
    }

    cout << "\nMarks of students:\n";
    for (int i = 0; i < n; ++i) {
        cout << "Student " << i + 1 << ": ";
        students[i].display();
    }

    delete[] students;
    return 0;
}