//Explica cómo funciona una estructura else if en C++. Da un ejemplo donde sea necesario utilizarla.
// el else if es para dar otra condicion 
 
#include <iostream>
using namespace std;

int main(){
    int n;
    
    cout<< " ingresa tu edad ";
    cin>> n ; 
    
    if (n<=18){
        cout<<"aun no puedes trabajar";
    }
    else if (n>=19);{
     cout <<" bienvenido a la empresa inicias mañana";
    }
  }
