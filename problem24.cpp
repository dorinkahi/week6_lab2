#include <cmath>
#include <iostream>
#include <math.h>
#include <iomanip>
using namespace std;


bool isPrime(int number) {
    if (number <= 1) {
        return false;
    }

    for (int i=2; i<=sqrt(number); i++) {
        if (number % i == 0) {
            return false;
        }
    }
    return true;
}


int reverseNumber(int number) {
    int reverseNumber = 0;

    while (number>0) {
        int digit = number%10;
        reverseNumber = reverseNumber*10+digit;
        number = number/10;
    }

    return reverseNumber;
}


bool isPlalindrome(int number) {
    int reversedNumber = reverseNumber(number);
    if (reversedNumber == number) {
        return true;
    } else {
        return false;
    }
}