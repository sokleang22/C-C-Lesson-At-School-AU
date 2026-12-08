#include <iostream>
#include <conio.h>
using namespace std;
int main() {
    int a[5] = {107, 260, 230, 140, 450};
    int i, j, temp;
    // Show original array
    cout << "Original Array Value:\n";
    for (i = 0; i < 5; i++) {
        cout << a[i] << " ";
    }
    // Sort in ascending order
    for (i = 0; i < 5; i++) {
        for (j = i + 1; j < 5; j++) {
            if (a[i] > a[j]) {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    // Show ascending array
    cout << "\n\nArray Sorted in Ascending Order:\n";
    for (i = 0; i < 5; i++) {
        cout << a[i] << " ";
    }
    // Sort in descending order
    for (i = 0; i < 5; i++) {
        for (j = i + 1; j < 5; j++) {
            if (a[i] < a[j]) {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    // Show descending array
    cout << "\n\nArray Sorted in Descending Order:\n";
    for (i = 0; i < 5; i++) {
        cout << a[i] << " ";
    }
    getch();
    return 0;
}