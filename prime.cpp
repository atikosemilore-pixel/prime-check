#include <iostream>

bool isPrime(int n) {
    // Numbers less than or equal to 1 are not prime
    if (n <= 1) {
        return false;
    }

    // 2 and 3 are prime
    if (n <= 3) {
        return true;
    }

    // Eliminate multiples of 2 and 3
    if (n % 2 == 0 || n % 3 == 0) {
        return false;
    }

    // Check factors of the form 6k ± 1 up to sqrt(n)
    // Using i * i <= n avoids calling std::sqrt and floating-point inaccuracy
    for (long long i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) {
            return false;
        }
    }

    return true;
}

int main() {
    int number;
    std::cout << "Enter an integer: ";

    if (!(std::cin >> number)) {
        std::cerr << "Invalid input. Please enter a valid integer.\n";
        return 1;
    }

    if (isPrime(number)) {
        std::cout << number << " is a prime number.\n";
    } else {
        std::cout << number << " is not a prime number.\n";
    }

    return 0;
}