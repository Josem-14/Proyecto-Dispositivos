#include <iostream>
#include <vector>   // ✅ Contenedor STL usado para almacenar dispositivos
#include <fstream>  // Para generar el reporte en archivo
#include "include/DispositivoInteligente.h"

using namespace std;

int main() {
    vector<DispositivoInteligente> dispositivos; // ✅ Uso de contenedor STL (vector)
    int cantidad;

    cout << "Ingrese la cantidad de dispositivos: ";
    cin >> cantidad;
    cout << endl;

    for (int i = 0; i < cantidad; i++) {
        string nombre;
        bool estado;
        float consumo;
        bool bloqueado;
        float carga;

        cout << "Dispositivo #" << i + 1 << endl;
        cout << "Nombre: ";
        cin >> nombre;
        cout << "Estado (1=Encendido, 0=Apagado): ";
        cin >> estado;
        cout << "Consumo (kWh): ";
        cin >> consumo;
        cout << "Bloqueado (1=Si, 0=No): ";
        cin >> bloqueado;
        cout << "Nivel de carga (%): ";
        cin >> carga;
        cout << endl;

        // Se crea y agrega el dispositivo al vector
        dispositivos.emplace_back(nombre, estado, consumo, bloqueado, carga);
    }

    // Mostrar información de todos los dispositivos
    cout << "\n=== INFORMACION DE DISPOSITIVOS ===\n";
    for (auto &d : dispositivos) {
        d.mostrarInformacion();
        cout << "------------------------\n";
    }

    // Simulación: cambiar estado y bloqueo de uno
    if (!dispositivos.empty()) {
        cout << "\nCambiando estado y bloqueo del primer dispositivo...\n";
        dispositivos[0].bloquearControlRemoto(); // ✅ Sin argumentos (alternar bloqueo)
        dispositivos[0].cambiarEstado(false);
        dispositivos[0].nivelCarga(75);
    }

    // ✅ Bono: generar reporte de consumo total
    float consumoTotal = 0;
    for (auto &d : dispositivos)
        consumoTotal += d.obtenerConsumo();

    ofstream reporte("reporte_consumo.txt");
    if (reporte.is_open()) {
        reporte << "=== REPORTE DE CONSUMO ===\n";
        for (auto &d : dispositivos) {
            reporte << d.obtenerNombre() << ": " << d.obtenerConsumo() << " kWh\n";
        }
        reporte << "Consumo total: " << consumoTotal << " kWh\n";
        reporte.close();
        cout << "\nReporte generado exitosamente: reporte_consumo.txt\n";
    } else {
        cout << "\nError al generar el reporte.\n";
    }

    return 0;
}
