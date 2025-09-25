#include<iostream>
using namespace std;

int EDAD(int X, int Y, int Z){
	int edad;
	edad=(Z-Y*(Z-X))/Y;
	return edad;
}

int main (){
	int X,Y,Z,E;
	cout<<"Ingrese X:";
	cin>>X;
	cout<<"Ingrese Y:";
	cin>>Y;
	cout<<"Ingrese Z:";
	cin>>Z;
	E=EDAD(X,Y,Z);
	cout<<"Mi edad es "<<E<<endl;
}