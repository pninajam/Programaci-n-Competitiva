#include <iostream>
using namespace std;


int cerosFactorial(int n){
    int ceros;
    ceros=0;
    while (n > 0) {
        n = n/5;
        ceros = ceros + n;
    }
    return ceros;
}

int main() {
    int n;
    cout<<"Ingrese el factorial:";
    cin>>n;
    cout<<cerosFactorial(n)<<endl;
    return 0;
}
