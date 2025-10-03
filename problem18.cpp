#include <iostream>
#include <cmath>
using namespace std;
double pi=3.1415;
double e=2.7182;
double seriesA(int n) {
    double sum=0;
    for(int i=1;i<=n;i++) {
        sum=sum+pi*pow(2,-1*i);

    }
    return sum;
}
double seriesB(int n) {
    double sum=0;
    for(int i=1;i<=n;i++) {
        sum=sum*(pi*pow(i,e)/2);
    }
    return sum;
}
double seriesC(int n) {
    double sum=0;
    for(int i=1;i<=n;i++) {
        if (i%2==0) {
            sum=sum+(i*2/(2*pi+i));
        }else {
            sum=sum-(i*2/(2*pi+i));
        }

    }
    return sum;
}
double seriesD(int n) {
    double sum=0;
    for(int i=1;i<=n;i++) {
        sum=sum+(2*i*pi/(pow(e,i)));

    }
    sum=sqrt(sum);
    return sum;
}
int main() {
    return 0;
}