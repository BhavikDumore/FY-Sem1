#include <iostream>
using namespace std;

class Student {
public:
    int marks;
    void getData(int i) {
        cout << "Enter marks for student " << i + 1 << ": ";
        cin >> marks;
    }
    void showData(int i) {
        cout << "Marks of student " << i + 1 << ": " << marks << endl;
    }
};

int main() {
    Student students[5];
    for (int i = 0; i < 5; ++i) {
        students[i].getData(i);
    }
    cout << "\nList of student marks:\n";
    for (int i = 0; i < 5; ++i) {
        students[i].showData(i);
    }
    return 0;
}