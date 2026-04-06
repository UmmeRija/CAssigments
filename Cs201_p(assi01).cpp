#include <iostream>
using namespace std;

bool isPrime(int digit) {
    if (digit == 2 || digit == 3 || digit == 5 || digit == 7) {
        return true;
    }
    return false;
}

int countPrimeDigits(long studentId) {
    int count = 0;
    long temp = studentId;

    while (temp > 0) {
        int digit = temp % 10;
        if (isPrime(digit)) {
            count++;
        }
        temp = temp / 10;
    }
    return count;
}

int sumPrimeDigits(long studentId) {
    int sum = 0;
    long temp = studentId;

    while (temp > 0) {
        int digit = temp % 10;
        if (isPrime(digit)) {
            sum = sum + digit;
        }
        temp = temp / 10;
    }
    return sum;
}

double averagePrimeDigits(long studentId) {
    int count = countPrimeDigits(studentId);
    int sum = sumPrimeDigits(studentId);

    if (count == 0) {
        return 0.0;
    }
    return (double)sum / count;
}

int maxPrimeDigit(long studentId) {
    int max = -1;
    long temp = studentId;

    while (temp > 0) {
        int digit = temp % 10;
        if (isPrime(digit)) {
            if (max == -1 || digit > max) {
                max = digit;
            }
        }
        temp = temp / 10;
    }
    return max;
}

int minPrimeDigit(long studentId) {
    int min = 10;
    long temp = studentId;

    while (temp > 0) {
        int digit = temp % 10;
        if (isPrime(digit)) {
            if (digit < min) {
                min = digit;
            }
        }
        temp = temp / 10;
    }

    if (min == 10) {
        return -1;
    }
    return min;
}

void displayPrimeDigits(long studentId) {
    long temp = studentId;

    int digits[20]; 
    int totalDigits = 0;

    while (temp > 0) {
        digits[totalDigits] = temp % 10;
        totalDigits++;
        temp = temp / 10;
    }

    cout << "Prime digits: ";
    bool foundPrime = false;

  for (int i = totalDigits - 1; i >= 0; i--) {
        if (isPrime(digits[i])) {
            cout << digits[i] << " ";
            foundPrime = true;
        }
    }

    if (!foundPrime) {
        cout << "None";
    }
    cout << endl;
}

int main() {
    string studentID = "BC250203810";
    long numericalID = 250203810;

    cout << "Complete VU Student ID: " << studentID << endl;
    cout << "Numerical Part: " << numericalID << endl;
    cout << "------------------------" << endl;

    int primeCount = countPrimeDigits(numericalID);

    if (primeCount > 0) {
        displayPrimeDigits(numericalID);

        cout << "Total prime digits: " << primeCount << endl;
        cout << "Sum of prime digits: " << sumPrimeDigits(numericalID) << endl;
        cout << "Average of prime digits: " << averagePrimeDigits(numericalID) << endl;
        cout << "Maximum prime digit: " << maxPrimeDigit(numericalID) << endl;
        cout << "Minimum prime digit: " << minPrimeDigit(numericalID) << endl;
    }
    else {
        cout << "No prime digits found in the ID." << endl;
    }

    return 0;
}
