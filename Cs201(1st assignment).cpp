#include <iostream>
#include <string>
using namespace std;

bool isPrime(int n) {
    if (n <= 1) return false;
    if (n == 2 || n == 3 || n == 5 || n == 7) return true;
    return false;
}

int main() {
    string studentID = "BC250203810";
    string studentName = "Umm e Rija Baba4";

    cout << studentID << " belongs to " << studentName << endl;

        int zeroCount = 0;
        int evenCount = 0;
        int oddCount = 0;
        int primeCount = 0;

    for (int i = 0; i < studentID.length(); i++) {
        char currentChar = studentID[i];

        if (isdigit(currentChar)) {
            int digit = currentChar - '0';

            if (digit == 0) {
                cout << digit << " is zero found in id" << endl;
                zeroCount++;
            }
            else if (isPrime(digit)) {
                cout << digit << " is a prime number" << endl;
                primeCount++;
            }
            else if (digit % 2 == 0) {
                cout << digit << " is an even number" << endl;
                evenCount++;
            }
            else {
                cout << digit << " is an odd number" << endl;
                oddCount++;
            }
        }
    }

    cout << "\nTotal Count:" << endl;
    cout << "Zeros: " << zeroCount << endl;
    cout << "Even numbers: " << evenCount << endl;
    cout << "Odd numbers: " << oddCount << endl;
    cout << "Prime numbers: " << primeCount << endl;

    return 0;
}