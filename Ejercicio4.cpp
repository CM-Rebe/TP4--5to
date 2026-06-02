#include <iostream>
#include <vector>
using namespace std;

//FUNCIONES
vector<int> cargar (vector<int> acum);
bool orden (vector<int> v1);

int main() {
	vector<int> vect1(10);
	vector<int> X;
	bool Y;
	
	cout << "VECTOR: " << endl;
	X = cargar(vect1);
	
	Y = orden(X);
	if (Y == true) {
		cout << "Tu vector SI esta ordenado de menor a mayor";
	} else {
		cout << "Tu vector NO esta ordenado de menor a mayor";
	}
	
	return 0;
}

//DEFINICIONES
vector<int> cargar(vector<int> acum){
	for (int i = 0; i < 10; i++) {
		cout << "Ingrese un valor: ";
		cin >> acum.at(i);
		cout << endl;
	}
	
	return acum;
}

bool orden (vector<int> v1) {
	bool ordenado = true;
	
	for (int i = 0; i < 9 && ordenado == true; i++) {
		if (v1.at(i) < v1.at(i+1)) {
			ordenado == true;
		} else {
			ordenado = false;
		}
	}
	
	return ordenado;
}
