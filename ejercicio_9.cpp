// Escribe un programa que imprima los numeros naturales contenidos entre dos numeros ingresados por el usuario.
//

#include <iostream>

using namespace std;  

int main()
{
	int num1, num2;
	cout << "Ingrese dos numeros: ";
	cin >> num1 >> num2;
	if (num1 < num2) {
		for (int i = num1; i <= num2; i++) {
			cout << i << " ";
		}
	} else {
		for (int i = num2; i <= num1; i++) {
			cout << i << " ";
		}
	}
	return 0;


}


