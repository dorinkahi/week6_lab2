#include <iostream>
#include <random>
using namespace std;

int craps() {
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> dice(1, 6);

    int a = dice(gen);
    int b = dice(gen);
    int sum = a + b;

    cout << "You rolled " << a << "+" << b << "=" << sum << endl;

    if (sum == 2 || sum == 3 || sum == 12) {
        cout << "You lose" << endl;
        return 0;
    } else if (sum == 7 || sum == 11) {
        cout << "You win" << endl;
        return 0;
    }

    int point = sum;
    cout << "Point is " << point << endl;

    while (true) {
        a = dice(gen);
        b = dice(gen);
        sum = a + b;

        cout << "You rolled " << a << "+" << b << "=" << sum << endl;

        if (sum == point) {
            cout << "You win" << endl;
            return 0;
        } else if (sum == 7) {
            cout << "You lose" << endl;
            return 0;
        }
    }
}

int main() {
    craps();
    return 0;
}
