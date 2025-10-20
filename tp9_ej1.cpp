#include <iostream>
using namespace std;

class Alumno {
private:
    string nombre;
    int edad;
public:
    Alumno() {  // Constructor: carga los datos
        cout << "Ingrese nombre: ";
        cin >> nombre;
        cout << "Ingrese edad: ";
        cin >> edad;
    }
    void imprimirDatos() {
        cout << "Nombre: " << nombre << ", Edad: " << edad << endl;
    }
    void esMayorDeEdad() {
        if (edad >= 18)
        {
        	cout << nombre << " es mayor de edad." << endl;
		}
        else
        {
        cout << nombre << " no es mayor de edad." << endl;
		}   
    }
};

int main() {
    Alumno a;
    a.imprimirDatos();
    a.esMayorDeEdad();
    return 0;
}

