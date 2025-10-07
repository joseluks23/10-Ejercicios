// escribe un algoritmo que dado un numero determine la cantidad de numeros entre los cuales se puede dividir es decir sus factores.
//
#include <iostream>
using namespace std;

int main()
{
    int numero, contador = 0;
    cout << "Ingrese un numero: ";
    cin >> numero;
    for (int i = 1; i <= numero; i++)
    {
        if (numero % i == 0)
        {
            contador++;
        }
    }
    cout << "El numero " << numero << " tiene " << contador << " factores." << endl;
	return 0;
    

}


