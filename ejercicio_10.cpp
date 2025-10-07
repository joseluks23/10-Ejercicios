// escribe un algoritmo que, dado un usuario y una contraseña predefinida, le permita al usuario digital su usuario y contraseña y comprobar si corresponde al usuario y contraseña predefinida, aunque solo le permita 3 intentos
//

#include <iostream>
#include <string>
using namespace std;

int main()
{
    string usuario_predefinido = "admin";
    string contrasena_predefinida = "1234";
    string usuario_ingresado;
    string contrasena_ingresada;
    int intentos = 3;
    while (intentos > 0)
    {
        cout << "Ingrese su usuario: ";
        cin >> usuario_ingresado;
        cout << "Ingrese su contrasena: ";
        cin >> contrasena_ingresada;
        if (usuario_ingresado == usuario_predefinido && contrasena_ingresada == contrasena_predefinida)
        {
            cout << "Acceso concedido." << endl;
            break;
        }
        else
        {
            intentos--;
            cout << "Usuario o contrasena incorrectos. Le quedan " << intentos << " intentos." << endl;
        }
    }
    if (intentos == 0)
    {
        cout << "Acceso denegado. Ha agotado todos sus intentos." << endl;
    }
	return 0;

    
}


