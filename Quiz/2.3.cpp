//¿Cómo se pueden usar los operadores lógicos && (AND), || (OR) y ! (NOT) en C++? Escribe un ejemplo con condiciones simples.

#include <iostream>
using namespace std;

int main(){
    int n1;
    cout<<"ingresa un numnero";
    cin>> n1 ;

    if (n1== 8 && n1 !=3 || n1 ==6   ) {
     cout<<"el numero se ha duplicado y ahora es"<<n1*2<<"\n";
    }
    else  {
     cout<< n1 ;
    }
   
   
  }
