#include <iostream>
using namespace std;
void printASCII(char a,char b,int n) {
    int k=1;
    for (char i=a; i<=b; i++) {
        if (k%n==0) {
            cout<<i<<endl;

        }else {
            cout<<i<<" ";
        }
        k=k+1;
    }

}
int main() {
    printASCII('A','Z',1);
    return 0;
}