#include "../include/DispositivoInteligente.h"

// Constructor
DispositivoInteligente::DispositivoInteligente(string nom, bool est, float cons, bool bloc, float carg)
    : nombre(nom), estado(est), consumo(cons), bloqueado(bloc), carga(carg) {}

// Muestra toda la información del dispositivo
void DispositivoInteligente::mostrarInformacion() const {
    cout << "Nombre: " << nombre << endl;
    cout << "Estado: " << (estado ? "Encendido" : "Apagado") << endl;
    cout << "Consumo: " << consumo << " kWh" << endl;
    cout << "Bloqueado: " << (bloqueado ? "Si" : "No") << endl;
    cout << "Nivel de carga: " << carga << "%" << endl;
}

// Cambia el estado de encendido/apagado
void DispositivoInteligente::cambiarEstado(bool nuevoEstado) {
    if (!bloqueado) {
        estado = nuevoEstado;
        cout << "El dispositivo " << nombre << " ha sido "
             << (estado ? "encendido." : "apagado.") << endl;
    } else {
        cout << "El dispositivo esta bloqueado. No se puede cambiar el estado.\n";
    }
}

// Bloquea o desbloquea según el parámetro
bool DispositivoInteligente::bloquearControlRemoto(bool bloc) {
    bloqueado = bloc;
    cout << "Control remoto " << (bloqueado ? "bloqueado." : "desbloqueado.") << endl;
    return bloqueado;
}

// ✅ Sobrecarga sin parámetro: alterna el estado de bloqueo
bool DispositivoInteligente::bloquearControlRemoto() {
    bloqueado = !bloqueado;
    cout << "El control remoto ahora esta " << (bloqueado ? "bloqueado." : "desbloqueado.") << endl;
    return bloqueado;
}

// Método adicional: cambia el nivel de carga
void DispositivoInteligente::nivelCarga(float nuevoNivel) {
    if (nuevoNivel >= 0 && nuevoNivel <= 100) {
        carga = nuevoNivel;
        cout << "Nivel de carga actualizado a " << carga << "%.\n";
    } else {
        cout << "Valor de carga invalido. Debe estar entre 0 y 100.\n";
    }
}

// Devuelve el consumo
float DispositivoInteligente::obtenerConsumo() const {
    return consumo;
}

// Devuelve el nombre
string DispositivoInteligente::obtenerNombre() const {
    return nombre;
}