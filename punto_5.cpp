// escribe un algoritmo y determine si es par o inpar.
//
#include <iostream>
using namespace std;

int main()
{
	int numero;
	cout << "Ingrese un numero: ";
	cin >> numero;
	if (numero % 2 == 0)
	{
		cout << "El numero es par" << endl;
	}
	else
	{
		cout << "El numero es impar" << endl;
	}
	return 0;

}


