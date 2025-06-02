#include <iostream>
#include <fstream>
#include <string>

void Buscar(int vector[][3], std::ofstream &archivo) {
    int col, fil;
    std::cout << "Ingrese el valor de la fila que desea ver: ";
    std::cin >> fil;

    if (fil < 0 || fil > 2) {
        std::cout << "Error: esa posición de fila no se encuentra en el vector" << std::endl;
        archivo << "Error: la posición de fila no se ha encontrado" << std::endl;
        return;
    }

    std::cout << "Ingrese el valor de la columna que desea ver: ";
    std::cin >> col;

    if (col < 0 || col > 2) {
        std::cout << "Error: esa posición de columna no se encuentra en el vector" << std::endl;
        archivo << "Error: la posición de columna no se ha encontrado" << std::endl;
    } else {
        std::cout << "Se ha encontrado el elemento: " << vector[fil][col]
                  << " en la posición: [" << fil << "][" << col << "]" << std::endl;
        archivo << "Se ha encontrado el elemento: " << vector[fil][col]
                << " en la posición: [" << fil << "][" << col << "]" << std::endl;
    }
}

void Mostrar(int vector[][3], std::ofstream &archivo) {
    archivo << "Imprimir elementos:" << std::endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            archivo << vector[i][j] << " ";
        }
        archivo << std::endl; 
    }
    archivo << std::endl;
}

int main() {
    int vector[3][3] = {{1, 2, 3},
                        {4, 5, 6}, 
                        {7, 8, 9}};

    std::ofstream archivo("salida.txt");
    if (!archivo) {
        std::cerr << "No se pudo abrir el archivo para escribir." << std::endl;
        return 1;
    }

    Mostrar(vector, archivo);
    Buscar(vector, archivo);

    std::string texto;
    std::cout << "Presiona Enter o escribe 'salir' para ver los elementos en 'salida.txt':" << std::endl;

    while (true) {
        std::getline(std::cin, texto);
        if (texto == "salir") {
            break;
        }
    }

    archivo.close();
    std::cout << "El arreglo se ha guardado en 'salida.txt'." << std::endl;

    return 0;
}