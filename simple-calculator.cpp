#include <iostream>
using namespace std;

int main() {
    double x, y;
    char op;

    cin >> x >> y >> op;

    switch (op) {

        case '+': cout << x + y;
            break;

        case '-': cout << x - y;
            break;

        case '*':cout << x * y;
            break;

        case '/': if (y == 0) {
                cout << "Error: Division by zero";
                }
                 else {
                cout << x / y;
                 }
                 break;

                 default: cout << "Invalid Operator";
    }

    return 0;
}