/*
PARTE IV. OPTIMIZACION DE BST

1. Construccion del arbol original.

Secuencia de insercion:

100, 500, 1000, 2000, 5000, 10000, 20000, 50000, 100000.

Arbol resultante:

100
   \
   500
      \
      1000
         \
         2000
            \
            5000
               \
               10000
                  \
                  20000
                     \
                     50000
                        \
                        100000

2. Optimizacion de la estructura.

Nueva secuencia de insercion:

5000, 1000, 50000, 500, 2000, 20000, 100000, 100, 10000.

Arbol resultante:

                  5000
                /      \
             1000      50000
            /    \     /    \
          500   2000 20000  100000
         /            /
       100          10000

3. Justificacion.

Arbol original: O(n).

Al insertar los valores de forma ascendente, cada nodo se
convierte en el hijo derecho del nodo anterior.

El arbol se comporta como una lista enlazada. En el peor
caso, se deben recorrer todos los nodos para encontrar
un elemento.

Arbol optimizado: O(log(n)).

Los valores se distribuyen de manera equilibrada entre
los subarboles izquierdo y derecho, reduciendo la altura
del arbol.

Esto permite descartar una parte considerable de los nodos
en cada comparacion.

Comparacion:

                         Original     Optimizado
Cantidad de nodos:           9             9
Altura en aristas:           8             3
Cantidad de niveles:         9             4
Maximo de comparaciones:     9             4
Complejidad:                O(n)        O(log(n))
*/