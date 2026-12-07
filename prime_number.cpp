#include <iostream>
using namespace std;

int main() {
    int number;
    bool isPrime = true;

    cout << "Enter an integer: ";
    if (!(cin >> number)) {
        cout << "Invalid input. Please enter an integer." << endl;
        return 1;
    }

    // Negative numbers, 0, and 1 are not prime.
    if (number < 2) {
        isPrime = false;
    } else {
        // Check possible divisors without multiplying divisor by itself.
        for (int divisor = 2; divisor <= number / divisor; ++divisor) {
            if (number % divisor == 0) {
                isPrime = false;
                break;
            }
        }
    }

    if (isPrime) {
        cout << number << " is a prime number." << endl;
    } else {
        cout << number << " is not a prime number." << endl;
    }

    return 0;
}
