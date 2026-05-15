#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

// Clase para gestionar el inventario multi-sucursal
class Almacen {
private:
    // Matriz stock[filas][columnas] -> [6 almacenes][15 productos]
    int stock[6][15];
    int umbralMinimo;

public:
    // Constructor para inicializar valores
    Almacen() {
        umbralMinimo = 5; // Umbral por defecto
        for(int i = 0; i < 6; i++) {
            for(int j = 0; j < 15; j++) {
                stock[i][j] = 0;
            }
        }
    }

    // a) Registrar las existencias por producto y almacén
    void registrarStock() {
        cout << "\n--- Registro de Inventario ---" << endl;
        for(int i = 0; i < 6; i++) {
            cout << "Almacen " << i + 1 << ":" << endl;
            for(int j = 0; j < 15; j++) {
                cout << "  Producto " << j + 1 << ": ";
                cin >> stock[i][j];
            }
        }
    }

    // b) Detectar productos agotados por sucursal
    void detectarAgotados() {
        cout << "\n--- Productos Agotados (Stock 0) ---" << endl;
        for(int i = 0; i < 6; i++) {
            bool hayAgotados = false;
            cout << "Almacen " << i + 1 << ": ";
            for(int j = 0; j < 15; j++) {
                if(stock[i][j] == 0) {
                    cout << "[P" << j + 1 << "] ";
                    hayAgotados = true;
                }
            }
            if(!hayAgotados) cout << "Ninguno";
            cout << endl;
        }
    }

    // c) Identificar el almacén con menor stock total
    void almacenMenorStock() {
        int menorTotal = 1000000; // Valor alto inicial
        int indiceAlmacen = 0;

        for(int i = 0; i < 6; i++) {
            int sumaFila = 0;
            for(int j = 0; j < 15; j++) {
                sumaFila += stock[i][j];
            }
            if(sumaFila < menorTotal) {
                menorTotal = sumaFila;
                indiceAlmacen = i;
            }
        }
        cout << "\nEl Almacen con menor stock total es el " << indiceAlmacen + 1 
             << " con " << menorTotal << " unidades." << endl;
    }

    // d) Emitir alertas por debajo de un umbral mínimo
    void configurarYAlertar() {
        cout << "\nIngrese el umbral minimo para las alertas: ";
        cin >> umbralMinimo;
        
        cout << "--- ALERTAS DE STOCK BAJO ---" << endl;
        for(int i = 0; i < 6; i++) {
            for(int j = 0; j < 15; j++) {
                if(stock[i][j] > 0 && stock[i][j] < umbralMinimo) {
                    cout << "Alerta: Almacen " << i + 1 << ", Producto " << j + 1 
                         << " tiene solo " << stock[i][j] << " unidades." << endl;
                }
            }
        }
    }
};

int main() {
    Almacen miEmpresa;
    
    // Llamada a los métodos según los requerimientos
    miEmpresa.registrarStock();
    miEmpresa.detectarAgotados();
    miEmpresa.almacenMenorStock();
    miEmpresa.configurarYAlertar();

    return 0;
}