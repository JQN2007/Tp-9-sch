#include <iostream>
using namespace std;

class Empleado {
private:
    string nombre;
    float sueldo;
public:
    Empleado() {
        cout << "Ingrese nombre del empleado: ";
        cin >> nombre;
        cout << "Ingrese sueldo: ";
        cin >> sueldo;
    }
    void imprimir() {
        cout << "Empleado: " << nombre << ", Sueldo: $" << sueldo << endl;
    }
    void pagaImpuestos() {
        if (sueldo > 3000)
        {
        	   cout << nombre << " debe pagar impuestos." << endl;
		}
        else
        {
        	  cout << nombre << " no paga impuestos." << endl;
		}
    }
};

int main() {
    Empleado e;
    e.imprimir();
    e.pagaImpuestos();
    return 0;
}

