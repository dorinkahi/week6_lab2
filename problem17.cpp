#include <iostream>
using namespace std;

bool isPalindrome(int n) {
    int reverse = 0, temp = n;
    while (n > 0) {
        reverse = reverse * 10 + n % 10;
        n = n / 10;
    }
    return reverse == temp;
}

bool isEven(int n) {
    return n % 2 == 0;
}

int main() {
    int number, count = 0, n = 1;
    cin >> number;
    while (count < number) {
        if (isPalindrome(n) && isEven(n)) {
            count++;
            if (count % 5 == 0) {
                cout << n << endl;
            } else {
                cout << n << " ";
            }
        }
        n++;
    }
    return 0;
}
