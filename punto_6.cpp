// Escribe un algoritmo que convierta un numero decimal a binario.
//

#include <iostream>
#include <string>   
using namespace std;

int main()
{
    int decimal;
    cout << "Introduce un número decimal: ";
    cin >> decimal;

    if (decimal == 0) {
        cout << "El número binario es: 0" << endl;
        return 0;
    }

    string binario = "";
    int n = decimal;
    while (n > 0) {
        binario = to_string(n % 2) + binario;
        n /= 2;
    }

    cout << "El número binario es: " << binario << endl;

    return 0;
}

