#include <iostream>
#include <string>
#include <fstream>
#include <sstream>
using namespace std;

int main(){
    ifstream archivo2023("input/ingresos-2023.csv");
    ifstream archivo2024("input/ingresos-2024.csv");
    ifstream archivo2025("input/ingresos-2025.csv");
    ofstream archivoSalida("output/ganancias.txt");

    double ingresos2023[5][12];
    double ingresos2024[5][12];
    double ingresos2025[5][12];

    string nombreColumna2023[5], nombreColumna2024[5], nombreColumna2025[5];
    string lineaActual2023, lineaActual2024, lineaActual2025;

    string nombresEmpresas[5] = {"Empresa 1","Empresa 2","Empresa 3","Empresa 4","Empresa 5"};

    bool abierto2023=false, abierto2024=false, abierto2025=false;

    if(archivo2023.is_open()){
        abierto2023=true;
        for(int i=0; i<5; i++){
            getline(archivo2023, lineaActual2023);
            stringstream flujo2023(lineaActual2023);
            string valorStr;
            getline(flujo2023, nombreColumna2023[i], ',');
            double sumaAnual=0;
            for(int j=0; j<12; j++){
                getline(flujo2023, valorStr, ',');
                ingresos2023[i][j] = stod(valorStr);
                sumaAnual += ingresos2023[i][j];
            }
            cout << nombresEmpresas[i] << " Ganancias ano 2023 : " << sumaAnual << endl;
            archivoSalida << nombresEmpresas[i] << " Ganancias ano 2023 : " << sumaAnual << endl;
        }
    }
    else{
        cout << "Archivo no se pudo abrir" << endl;
    }

    cout << endl;
    archivoSalida << endl;

    if(archivo2024.is_open())
    {
        abierto2024=true;
        for(int i = 0; i < 5; i++){
            getline(archivo2024, lineaActual2024);
            stringstream flujo2024(lineaActual2024);
            string valorStr;
            getline(flujo2024, nombreColumna2024[i], ',');
            double sumaAnual = 0;
            for(int j = 0; j < 12; j++){
                getline(flujo2024, valorStr, ',');
                ingresos2024[i][j] = stod(valorStr);
                sumaAnual = sumaAnual + ingresos2024[i][j];
            }
            cout << nombresEmpresas[i] << " Ganancias ano 2024 : " << sumaAnual << endl;
            archivoSalida << nombresEmpresas[i] << " Ganancias ano 2024 : " << sumaAnual << endl;
        }
    }
    else { cout << "Archivo no se pudo abrir" << endl; }

    cout << endl;
    archivoSalida << endl;

    if(archivo2025.is_open())
    {
        abierto2025 = true;
        for(int i=0 ; i<5 ; i++){
            getline(archivo2025, lineaActual2025);
            stringstream flujo2025(lineaActual2025);
            string valorStr;
            getline( flujo2025, nombreColumna2025[i], ',' );
            double sumaAnual = 0;
            for(int j=0 ; j<12 ; j++)
            {
                getline(flujo2025, valorStr, ',');
                ingresos2025[i][j] = stod(valorStr);
                sumaAnual = sumaAnual + ingresos2025[i][j];
            }
            cout << nombresEmpresas[i] << " Ganancias ano 2025 : " << sumaAnual << endl;
            archivoSalida << nombresEmpresas[i] <<" Ganancias ano 2025 : "<< sumaAnual << endl;
        }
    }
    else{
        cout << "Archivo no se pudo abrir" << endl;
    }

    cout << endl;
    archivoSalida << endl;

    if(abierto2023 && abierto2024 && abierto2025){
        for(int i=0; i<5; i++){
            double sumaTotal = 0;
            for(int j=0; j<12; j++){
                sumaTotal = sumaTotal + ingresos2023[i][j] + ingresos2024[i][j] + ingresos2025[i][j];
            }
            cout << nombresEmpresas[i] << " Ganancias totales : " << sumaTotal << endl;
            archivoSalida << nombresEmpresas[i] << " Ganancias totales : " << sumaTotal << endl;
        }
    }
    else{
        cout << "No se pudieron calcular los totales porque falto algun archivo." << endl;
    }

    archivoSalida.close();
}
