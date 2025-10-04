//Escribe un programa en C++ que pida la edad de una persona y muestre un mensaje indicando si es mayor de edad (18 años o más) o menor de edad (menos de 18 años). Usa una estructura if-else


#include <iostream>
using namespace std;

int main(){
    int n;
    cout<<"ingresa tu edad";
    cin>> n;
    if (n>=18){
        cout<<" usted es mayor de edad ";
    }
    else {
        cout<<" usted aun es menor ";
    }
   
  }
