#include <iostream>
using namespace std;
int numberOfDaysInFebruary(int year, int year2) {
    int days=0;
    for (int i = year; i <= year2; i++) {
        if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0) {
            days=days +29;
        }else {
            days=days +28;
        }

    }
    return days;
}
int main() {
    int year,year2;
    cin>>year>>year2;
    int days=numberOfDaysInFebruary(year,year2);
    cout<<days<<endl;
    return 0;
}