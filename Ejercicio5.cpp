#include <iostream>
#include <vector>
using namespace std;

//FUNCIONES
vector<float> cargar(vector<float> acum);
float calcularPromedio(vector<float> alturas);
void mayorYmenor(vector<float> alturas, float promedio);
 
int main() {
    vector<float> vect1(5);
    float promedio;
 
    cout << "VECTOR (alturas)" << endl;
    vect1 = cargar(vect1);
 
    promedio = calcularPromedio(vect1);
    cout << "Altura promedio: " << promedio << "m" << endl;
 
    mayorYmenor(vect1, promedio);
 
    return 0;
}
 
// DEFINICIONES
vector<float> cargar(vector<float> acum) {
    for (int i = 0; i < 5; i++) {
        cout << "Ingrese la altura de la persona " << i + 1 << ": ";
        cin >> acum.at(i);
    }
    
    return acum;
}
 
float calcularPromedio(vector<float> alturas) {
    float suma = 0;
    
    for (int i = 0; i < 5; i++) {
        suma = suma + alturas.at(i);
    }
    return suma / 5;
}
 
void mayorYmenor(vector<float> alturas, float promedio) {
    int masAltas = 0, masBajas = 0;
    
    for (int i = 0; i < 5; i++) {
        if (alturas.at(i) > promedio)
            masAltas++;
        else if (alturas.at(i) < promedio)
            masBajas++;
    }
    
    cout << "Personas mas altas que el promedio: " << masAltas << endl;
    cout << "Personas mas bajas que el promedio: " << masBajas << endl;
}


