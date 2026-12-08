#include <iostream>
#include <string>
#include <conio.h>
using namespace std;
int main() {
    string username, password;
    cout << "Enter username: ";
    cin >> username;
    cout << "Enter password: ";
    cin >> password;
    if (username == "Sokleang" && password == "123") {
        cout << "\nLogin successful!\n";
        cout << "Welcome, " << username << "!\n";
        int choice;
        int q;
        double p;
        double t = 0;
        while (true) {
            cout << "\n--- MENU ---\n";
            cout << "1. Burger   $20\n";
            cout << "2. Sandwich $39\n";
            cout << "3. Fries    $65.5\n";
            cout << "4. Drink    $90.5\n";
            cout << "5. Checkout\n";
            cout << "\nEnter your choice: ";
            cin >> choice;

            if (choice == 5) {
                break;
            }

            if (choice == 1) {
                p = 20;
                cout << "Burger selected.\n";
            }
            else if (choice == 2) {
                p = 39;
                cout << "Sandwich selected.\n";
            }
            else if (choice == 3) {
                p = 65.5;
                cout << "Fries selected.\n";
            }
            else if (choice == 4) {
                p = 90.5;
                cout << "Drink selected.\n";
            }
            else {
                cout << "Invalid choice!\n";
                continue;
            }
            cout << "Enter quantity: ";
            cin >> q;
            if (q <= 0) {
                cout << "Invalid quantity!\n";
                continue;
            }
            t = t + (p * q);
            cout << "Added successfully!\n";
        }
        cout << "\n--- ORDER SUMMARY ---\n";
        cout << "Total: $" << t << endl;
        cout << "Thank you for your order!\n";
    }
    else {
        cout << "\nLogin failed!\n";
        cout << "Wrong username or password.\n";
    }
    getch();
    return 0;
}