#include <iostream>

int EncontrarMaximo(int datos[], int n) {

  if (n == 1) {
    return datos[0];
  }

  int mayor = EncontrarMaximo(datos, n - 1);

  if (datos[n - 1] > mayor) {
    mayor = datos[n - 1];
  }

  return mayor;
}

int main() {
  int datos[] = {15, 8, 32, 21, 45, 12};

  std::cout << EncontrarMaximo(datos, 6) << '\n';

  return 0;
}