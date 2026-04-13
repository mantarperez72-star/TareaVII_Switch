#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> numeros;  
    int opcion;           
    bool salir = false;    

    do {
    
        cout << "\n Sistema de Gestión Simple\n";
        cout << "1. Registrar números\n";
        cout << "2. Mostrar estadísticas\n";
        cout << "3. Clasificar números\n";
        cout << "4. Salir\n";
        cout << "Seleccione una opción: ";
        cin >> opcion;

        switch(opcion) {
            case 1: {
                int num;
                cout << "\n Ingrese números (0 para terminar):\n";
                while(true) {
                    cout << "Número: ";
                    cin >> num;

                    if(num == 0) break; 

                    if(num < 0) {
                        cout << " Error: No se permiten números negativos.\n";
                        continue; 
                    }

                    numeros.push_back(num);
                }
                break;
            }

            case 2: {
                if(numeros.empty()) {
                    cout << "\n No hay información disponible.\n";
                } else {
                    int suma = 0;
                    for(int n : numeros) suma += n;
                    double promedio = (double)suma / numeros.size();

                    cout << "\n Estadísticas:\n";
                    cout << "Total de números: " << numeros.size() << endl;
                    cout << "Suma total: " << suma << endl;
                    cout << "Promedio: " << promedio << endl;
                }
                break;
            }

            case 3: {
                if(numeros.empty()) {
                    cout << "\n No hay información disponible.\n";
                } else {
                    int pares = 0, impares = 0;
                    for(int n : numeros) {
                    
                        if(n % 2 == 0 && n != 0) {
                            pares++;
                        } else if(n % 2 != 0 || n == 0) {
                            impares++;
                        }
                    }
                    cout << "\n🔎 Clasificación:\n";
                    cout << "Números pares: " << pares << endl;
                    cout << "Números impares: " << impares << endl;
                }
                break;
            }

            case 4: {
                cout << "\n Gracias por usar el sistema. ¡Hasta pronto!\n";
                salir = true;
                break;
            }

            default:
                cout << "\n Opción inválida. Intente nuevamente.\n";
        }

    } while(!salir);

    return 0;
}
