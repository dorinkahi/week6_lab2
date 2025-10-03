#include <iostream>
using namespace std;

void displaySortedNumber(double a, double b, double c) {
    double arr[3] = {a, b, c};

    for (int i = 0; i < 2; ++i) {
        for (int j = i + 1; j < 3; ++j) {
            if (arr[j] < arr[i]) {
                double tmp = arr[i];
                arr[i] = arr[j];
                arr[j] = tmp;
            }
        }
    }
    cout << arr[0] << " " << arr[1] << " " << arr[2] << endl;
}

int main() {
    double x, y, z;
    cin >> x >> y >> z;

    cout << "Numbers in increasing order: ";
    displaySortedNumber(x, y, z);

    return 0;
}