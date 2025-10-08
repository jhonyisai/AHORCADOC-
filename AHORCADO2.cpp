//Isaí David
#include <iostream>
#include <wchar.h>
#include <string>
#include <vector>
#include<locale>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    vector<string> diccionario={"computadora","teclado","raton","pantalla"};
	
    string secreto = "computadora";
    vector<char> mostrado(secreto.size(), '_');
    bool adivinada = false;
    int errores = 0;
    string Error = "ahorcado";
    int opcion=0;
    setlocale(LC_ALL, "");
    srand(time(0)) ;
    cout<< "\nMenú de opciones "<<endl;
    cout<<"opcion 1 guardar palabra en Dicionario"<<endl;
    cout<<"opcion 2 jugar "<<endl;
    cin>>opcion;


    if (opcion == 1) {
        string nueva;
        cout << "\nEscribe la nueva palabra que deseas guardar: ";
        cin >> nueva;
        diccionario.push_back(nueva);
        mostrado = vector<char>(nueva.size(), '_');
        cout << "\nPalabra guardada exitosamente!" << endl;
        opcion = 2;
    }
    if(opcion==2) {
        int indice = rand() % diccionario.size();
        secreto = diccionario[indice];
        mostrado = vector<char>(secreto.size(), '_');
        errores = 0;
        adivinada = false;
        
        while( !adivinada && errores < Error.size() ) {
            cout << "\nPalabra a adivinar: ";
            for (int i = 0; i < mostrado.size(); i++) {
                cout << mostrado[i] << " ";
            }

            cout << "\nErrores: " << Error.substr(0, errores) << endl;

            char letra;
            cout << "\nIngresa una letra: ";
            cin >> letra;

            bool encontrada = false;
            for (int i = 0; i < secreto.size(); i++) {
                if (secreto[i] == letra) {
                    mostrado[i] = letra;
                    encontrada = true;
                }
            }

            if (encontrada) {
                cout << "\nLa letra '" << letra << "' está en la palabra.\n";
            } else {
                cout << "\nLa letra '" << letra << "' NO está en la palabra.\n";
                errores++;
            }

            if (string(mostrado.begin(), mostrado.end()) == secreto) {
                adivinada = true;
            }
        }

        if (adivinada) {
            cout << "?? ¡Felicidades! Adivinaste la palabra: " << secreto << endl;
        } else {
            cout << "?? Has perdido. La palabra era: " << secreto << endl;
            cout << "Formaste completo: " << Error << endl;
        }
    }
    return 0;
}
