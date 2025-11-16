#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter a number: ";
    cin >> n;

    // Start checking from 2, because 1 divides every number
    for (int i = 2; i <= n; i++) {
        if (n % i == 0) {
            cout << "The first divisor of " << n << " is: " << i << endl;
            break; // Stop after finding the first divisor
        }
    }

    return 0;
}
