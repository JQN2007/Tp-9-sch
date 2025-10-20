#include <iostream>
using namespace std;

class Sumatoria {
private:
    int suma;
public:
    Sumatoria() {
        suma = 0;
        int num;
        cout << "Ingrese numeros (0 para finalizar): ";
        do {
            cin >> num;
            suma += num;
        } while (num != 0);
    }
    ~Sumatoria() {
        cout << "La suma total es: " << suma << endl;
    }
};

int main() {
    Sumatoria s;
    return 0;
}

