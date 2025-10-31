#ifndef DISPOSITIVOINTELIGENTE_H
#define DISPOSITIVOINTELIGENTE_H

#include <string>
#include <iostream>
using namespace std;

class DispositivoInteligente {
private:
    string nombre;
    bool estado;
    float consumo;   // Consumo en kWh
    bool bloqueado;
    float carga;     // Nivel de carga en %

public:
    // Constructor
    DispositivoInteligente(string nom, bool est, float cons, bool bloc = false, float carg = 100.0);

    // Métodos de la clase
    void mostrarInformacion() const;
    void cambiarEstado(bool nuevoEstado);
    bool bloquearControlRemoto(bool bloc);
    bool bloquearControlRemoto(); // ✅ Sobrecarga sin parámetros (alternar bloqueo)
    void nivelCarga(float nuevoNivel);
    float obtenerConsumo() const;
    string obtenerNombre() const;
};

#endif

