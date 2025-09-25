#include <iostream>
using namespace std;

void collatz(int n) {
    while (n != 1) {
        cout << n << " ";
        if (n % 2 == 0) {
            n /= 2;
        } else {
            n = 3 * n + 1;
        }
    }
    cout << 1 << endl;
}

int main() {
    int n;
    cout<<"Ingrese N:";
    cin>>n; 
    collatz(n); 
    return 0;
}
