#include <iostream>
#include <cstdlib>
using namespace std;
int main() {
	int opcion;
	double a, b;
	cout << "Calculadora Simple\n";
	cout << "1.Sumar\n";
	cout << "2.Restar\n";
	cout << "3.Multiplicar\n";
	cout << "4.Dividir\n";
	cout << "Opcion: ";
	cin >> opcion;
	cout << "Ingrese dos numeros: ";
	cin >> a >> b;
	cout << endl;
	switch(opcion) {
	case 1:
		cout << "Resultado: " << a + b;
		break;
	case 2:
		cout << "Resultado: " << a - b;
		break;
	case 3:
		cout << "Resultado: " << a * b;
		break;
	case 4:
		if (b != 0)
			cout << "Resultado: " << a / b;
		else
			cout << "Error: no se puede dividir por cero";
		break;
	default:
		cout << "Opcion invalida";
	}
	cout << "\n\nPresione una tecla para salir...";
	system("pause");
	return 0;
}
