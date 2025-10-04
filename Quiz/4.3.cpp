//Escribe un programa que imprima los números pares entre 1 y 20 utilizando un bucle do-while.
#include <iostream>
using namespace std;

int main() {
    int i = 2; 
    do {
        cout << i ;
        i += 2; 
    } while (i <= 20);

    return 0;
}
