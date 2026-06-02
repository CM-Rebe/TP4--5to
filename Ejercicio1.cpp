#include <iostream>
#include <vector>
using namespace std;

//FUNCIONES
int acumuladoTODO (vector<int> acum);
int acumuladoDEPENDE (vector<int> acum);
int mayoresAcincuenta (vector<int> acum);

int main() {
	vector<int> vec(8);
	int X, Y, Z;
	
	for (int i = 0; i < 8; i++) {
		cout << "Ingrese un numero entero: ";
		cin >> vec.at(i);
		cout << endl;
	}
	
	X = acumuladoTODO(vec);
	cout << "El valor acumluado de todos los elementos del vector es: " << X << endl;
	
	Y = acumuladoDEPENDE(vec);
	cout << "El valor acumluado de todos los elementos mayores a 36 del vector es: " << Y << endl;
	
	Z = mayoresAcincuenta(vec);
	cout << "La cantidad de numeros mayores a 50 es: " << Z << endl;
	
	return 0;
}

//DEFINICIONES
int acumuladoTODO (vector<int> acum){
	int X = 0;
	
	for (int i = 0; i < 8; i++) {
		X = X + acum.at(i);
	}
	
	return X;
}

int acumuladoDEPENDE (vector<int> acum) {
	int Y = 0;
	
	for (int i = 0; i < 8; i++) {
		if (acum.at(i) > 36){
			Y = Y + acum.at(i);
		}
	}
	
	return Y;
}

int mayoresAcincuenta (vector<int> acum) {
	int Z = 0;
	
	for (int i = 0; i < 8; i++) {
		if (acum.at(i) > 50){
			Z = Z + 1;
		}
	}
	
	return Z;
}
