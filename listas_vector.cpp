#include <iostream>
#include <list>
using namespace std;


int main() {
    int aux;
    list<int> numeros;
    int numero;
    int multiplicacao = 1;


    cout << "Diz-me um numero e vou fazer a multiplicação de todos os numeros apartir de 0 ate ao seu número :\n";


    cin >> numero;


    if(numero<0){
        cout << "o numero nao pode ser negativo";
    }


    else if(numero == 0){


        cout << "o numero nao pode ser 0";


    }else{


        for (int i = 1; i < numero+1; i++) {
            numeros.push_back(i);
            multiplicacao = multiplicacao * i;


        }
        cout << "\n\n";
        for(int n : numeros){
            cout  << n << "\n";
        }
        cout << "\n\nA multiplicacao de todos os numeros de 0 ate " << numero << " e " <<  multiplicacao;




    return 0;
    }
}