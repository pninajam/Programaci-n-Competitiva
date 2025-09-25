#include <iostream>
using namespace std;

int movimientosNecesarios(int n){
    int movimientos,anterior, actual;
	movimientos=0;
    cin>>anterior;
    for (int i = 1; i < n; i++) {
        cin >> actual;
        if (actual < anterior) {
            movimientos = movimientos + (anterior - actual);
        } else {
            anterior=actual;
        }
    }
    return movimientos;
}

int main(){
    int n;
    cout<<"Ingrese la cantidad del arreglo: ";
    cin>>n;
    cout<<movimientosNecesarios(n)<<endl;
    return 0;
}