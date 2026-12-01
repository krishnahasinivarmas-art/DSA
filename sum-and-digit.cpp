#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    long long sum = 0;

    for (int i = 1; i <= n; i++) {
        sum += i;
    }
    int temp = n;
    int count = 0;
    int digitSum = 0;

    while (temp > 0) {
        int digit = temp % 10;

        count++;
        digitSum += digit;

        temp = temp / 10;
    }

    cout << "Sum = " << sum << endl;
    cout << "Number of digits = " << count << endl;
    cout << "Sum of digits = " << digitSum << endl;

    return 0;
}