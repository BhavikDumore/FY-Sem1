#include <iostream>
using namespace std;

int main() {
    int rows ;
    printf("Enter the number of rows:");
    scanf("%d",&rows);
    

    for (int i = 1; i <= rows; i++) {
        // Print spaces for alignment
        for (int j = 1; j <= rows - i; j++) {
            cout << "  ";
        }

        // Print letters
        char letter = 'A';
        for (int j = 1; j <= i; j++) {
            cout << letter << " ";
            letter++;
        }

        cout << endl; // Move to the next line
    }

    return 0;
}
