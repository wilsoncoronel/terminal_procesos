// Calculo_Numero_Procesos.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>
#include <string>
#include <cmath>
using namespace std;
class CalculoProceso {
    private:
        double eficiencia;
        int numero_procesos;
        int tiempo_cpu_activo;
        int tiempo_total;
    public:
        /*
        Eficiencia CPU = (Tiempo CPU activo) / (Tiempo total) × 100%
        Ejemplo: Si un programa usa CPU 40% del tiempo y espera I/O 60%, 
        con 2 programas la CPU puede estar activa casi el 64% del tiempo. Con N programas: E = 1 - (0.6)^N
        */
        void calculoEficiencia() {
            cout << "Ingrese el numero de procesos para clacular la eficiencia de cpu: ";
                cin >> numero_procesos;

            eficiencia = (1 - pow(0.3, numero_procesos))*100;

        }
        
        double calculoEficienciaTabla(int numero_proce) {
            
            return eficiencia = (1 - pow(0.3, numero_proce)) * 100;

        }

        void presentacionTerminal(){
            cout << "++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++" << endl;
            cout << "|   Eficiencia para un procesoador 70% ocupado y un 30% idle   |" << endl;
            cout << "++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++" << endl;
            cout << "Numero de procesos en el cpu: " << numero_procesos << endl;
            cout << "Eficiencia: " << eficiencia << endl;
        }

        void presentacionTabla() {
            cout << "========= Tabla de procesos =========" << endl;
            for (int i = 0; i < 10; i++) {
                cout << "N: " << i+1 << " eficiencia: " << calculoEficienciaTabla(i + 1) << endl;
            }
        }

};


int main()
{

    CalculoProceso calculo;
    calculo.calculoEficiencia();
    calculo.presentacionTerminal();
    calculo.presentacionTabla();
    return 0;
}


