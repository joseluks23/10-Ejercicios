// Escribe un algoritmo que dado un numero menor a un 100.000 determine la cantidad de digitos que tiene. Por ejemplo 1093 tiene 4 digitos.
    
#include <iostream>

using namespace std;

int main()
{
    int numero;
    cout << "Ingrese un numero menor a 100000: ";
    cin >> numero;
    if (numero < 0 || numero >= 100000) {
        cout << "El numero debe ser menor a 100000 y no negativo." << endl;
        return 1;
    }
    int digitos = 0;
    if (numero == 0) {
        digitos = 1; // El numero 0 tiene 1 digito
    } else {
        while (numero > 0) {
            numero /= 10;
            digitos++;
        }
    }
    cout << "La cantidad de digitos es: " << digitos << endl;
	return 0;

}


