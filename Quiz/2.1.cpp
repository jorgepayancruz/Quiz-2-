//Escribe un programa en C++ que reciba dos números enteros por teclado y muestre la suma, resta, multiplicación, división y módulo de estos dos números.

#include <iostream>
using namespace std;

int main(){
    int n1,n2 ;
    cout<< "ingresa el primer número:";
    cin>> n1 ; 
    cout<< "ingresa el segundo número:";
    cin>> n2 ;
    
    
    cout<<" la suma de los numero es :"<<n1 + n2<<"\n";
    cout<<" la resta de los numero es :"<<n1 - n2<<"\n" ;
    cout<<" la multiplicacion de los numero es :"<<n1 * n2<<"\n" ;
    cout<<" la division de los numero es :"<<n1 % n2<<"\n" ;
  }
