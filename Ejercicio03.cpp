#include <iostream>
using namespace std;

int numeroPerdido(int n){
    int sumaEsperada,sumaEntrada,x; 
	sumaEsperada=n * (n + 1) / 2;
    sumaEntrada=0;
    for(int i = 0; i < n - 1; i++){
        cin>>x;
        sumaEntrada=sumaEntrada+x;
    }
    return sumaEsperada - sumaEntrada;
}

int main() {
    int n;
    cout<<"Ingrese la cantidad de elementos:";
    cin>>n;
    cout<<numeroPerdido(n)<<endl;
    return 0;
}
