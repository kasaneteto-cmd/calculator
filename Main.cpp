#include <iostream>
#include <cmath>
#include <thread>
#include <chrono>
using namespace std;

int main() {
    double x, y, z;

    while (true) {
        cout << "================================================" << endl;
        cout << "|       WELCOME TO MY CALCULATOR PROGRAM        |" << endl;
        cout << "================================================" << endl;
        cout << "================================================" << endl;
        cout << "| 1  Addition                          |" << endl;
        cout << "| 2  Subtraction                       |" << endl;
        cout << "| 3  Multiplication                    |" << endl;
        cout << "| 4  Division                          |" << endl;
        cout << "| 5  Modulo                            |" << endl;
        cout << "| 6  Exponent                          |" << endl;
        cout << "| 7  Square Root                       |" << endl;
        cout << "|-1  Exit                              |" << endl;
        cout << "================================================" << endl;
        cout << "choose operation -> ";
        cin >> z;

        cout << endl;

        if (z == -1) {
            break;
        }
        else if (z > 7) {
            cout << "that doesnt work dumahh" << endl;
            continue;
        }
        else if (z < 1) {
            cout << "invalid operation ;(" << endl;
            break;
        }

        cout << "================================================" << endl;

        cout << "enter first number:          ";
        cin >> x;
        cout << "================================================" << endl;

        if (z != 7) {
            cout << "Enter second number:          ";
            cin >> y;
            cout << "================================================" << endl;

            // Enhanced calculation animation
            cout << "getting the resources needed";
            for (int i = 0; i < 3; i++) {
                this_thread::sleep_for(chrono::milliseconds(1500));
                cout << ".";
                cout.flush();
            }

            cout << endl;

            cout << "thinking";
            for (int i = 0; i < 3; i++) {
                this_thread::sleep_for(chrono::milliseconds(1500));
                cout << ".";
                cout.flush();
            }

            cout << endl;

            cout << "================================================" << endl;
        }

        if (z == 1) {
            cout << "Addition:          " << x << " + " << y << " = " << x + y << endl;
        }
        else if (z == 2) {
            cout << "Subtraction:       " << x << " - " << y << " = " << x - y << endl;
        }
        else if (z == 3) {
            cout << "Multiplication:    " << x << " * " << y << " = " << x * y << endl;
        }
        else if (z == 4) {
            if (y == 0) {
                cout << "Error:    Division by zero!" << endl;
            }
            else {
                cout << "Division:         " << x << " / " << y << " = " << x / y << endl;
            }
        }
        else if (z == 5) {
            if (y == 0) {
                cout << "Error:  Modulo by zero!" << endl;
            }
            else {
                cout << "Modulo:           " << x << " % " << y << " = " << fmod(x, y) << endl;
            }
        }
        else if (z == 6) {
            cout << "Exponent:         " << x << " ^ " << y << " = " << pow(x, y) << endl;
        }
        else if (z == 7) {
            if (x < 0) {
                cout << "Error:  Cannot calculate square root of negative number!" << endl;
            }
            else {
                cout << "Square Root:      √" << x << " = " << sqrt(x) << endl;
            }
        }
    }

    return 0;
}
