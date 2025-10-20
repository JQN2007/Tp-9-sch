#include <iostream>
using namespace std;

class Operaciones {
private:
    int a, b;
public:
    Operaciones(int x, int y) {
        a = x;
        b = y;
    }
    void calcular() {
        cout << "Suma: " << a + b << endl;
        cout << "Resta: " << a - b << endl;
        cout << "Multiplicacion: " << a * b << endl;
        if (b != 0)
        {
        	   cout << "Division: " << (float)a / b << endl;
		}
         
        else
        {
        	cout << "Division: no se puede dividir por cero." << endl;
		}
            
    }
};

int main() {
    int x, y;
    cout << "Ingrese dos numeros: ";
    cin >> x >> y;
    Operaciones op(x, y);
    op.calcular();
    return 0;
}

