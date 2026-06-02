#include <iostream>
#include <vector>
using namespace std;

//FUNCIONES
vector<int> cargar (vector<int> acum);
void imprimir (vector<int> acum);

int main() {
	vector<int> vect(5);
	vector<int> X;
	vector<int> Y;
	
	X = cargar(vect);
	imprimir(X);
	
	return 0;
}

//DEFINICIONES
vector<int> cargar(vector<int> acum){
	for (int i = 0; i < 5; i++) {
		cout << "Ingrese un valor: ";
		cin >> acum.at(i);
		cout << endl;
	}
	
	return acum;
}

void imprimir(vector<int> acum){
	cout << "El vector introducido es: ";
	for (int i = 0; i < 5; i++) {
		cout << acum.at(i);
		cout << ", ";
	}
}

