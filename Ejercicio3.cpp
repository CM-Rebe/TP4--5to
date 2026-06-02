#include <iostream>
#include <vector>
using namespace std;

//FUNCIONES
vector<int> cargar (vector<int> acum);
vector<int> sumar (vector<int> v1, vector<int> v2, vector<int> v3);

int main() {
	vector<int> vect1(5);
	vector<int> vect2(5);
	vector<int> vect3(5);
	vector<int> X;
	vector<int> Y;
	vector<int> Z;
	
	cout << "PRIMER VECTOR: " << endl;
	X = cargar(vect1);
	cout << "SEGUNDO VECTOR: " << endl;
	Y = cargar(vect2);
	
	cout << "TERCER VECTOR: " << endl;
	Z = sumar(X, Y, vect3);
	for (int i = 0; i < 5; i++) {
		cout << Z.at(i);
	}
	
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

vector<int> sumar(vector<int> v1, vector<int> v2, vector<int> v3){
	for (int i = 0; i < 5; i++) {
		v3.at(i) = v1.at(i) + v2.at(i);
	}
	return v3;
}
