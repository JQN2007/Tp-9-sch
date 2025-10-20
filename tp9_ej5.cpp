#include <iostream>
using namespace std;

class Estudiante {
private:
    string nombre;
    int edad;
    float calificacion;
public:
    void setNombre(string n) { nombre = n; }
    void setEdad(int e) { edad = e; }
    void setCalificacion(float c) { calificacion = c; }

    string getNombre() { return nombre; }
    int getEdad() { return edad; }
    float getCalificacion() { return calificacion; }
};

int main() {
    Estudiante est;
    string nombre;
    int edad;
    float calificacion;

    cout << "Ingrese nombre: ";
    cin >> nombre;
    cout << "Ingrese edad: ";
    cin >> edad;
    cout << "Ingrese calificacion: ";
    cin >> calificacion;

    est.setNombre(nombre);
    est.setEdad(edad);
    est.setCalificacion(calificacion);

    cout << "Datos del estudiante:" << endl;
    cout << "Nombre: " << est.getNombre() << endl;
    cout << "Edad: " << est.getEdad() << endl;
    cout << "Calificacion: " << est.getCalificacion() << endl;

    return 0;
}

