#include <iostream>
#include <string>
using namespace std;
string convertmill(long mill) {
    int seconds,minutes,hours;
    seconds = mill / 1000;
    minutes = (mill / 1000) / 60;
    hours = (mill / 1000) / 3600;
    string str=to_string(hours) + ":" + to_string(minutes) + ":" + to_string(seconds);
    return str;

}
int main() {
    long mill;
    cin >> mill;
    string str=convertmill(mill);
    cout << str << endl;
    return 0;
}
