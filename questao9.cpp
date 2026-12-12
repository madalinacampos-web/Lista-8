#include <iostream>
using namespace std;

int somaDivisores (int N){
    int soma = 0;
    for (int i = 1; i < N; i++){
        if (N % i == 0){
            soma = soma + i;
        }
    }
    return soma;
}

int main (){
    int N;
    int resultados[1000];
    int qtd = 0;

    cin >> N;
    while (N != -1){
        resultados[qtd] = somaDivisores(N);
        qtd++;
        cin >> N;
    }

    for (int i = 0; i < qtd; i++){
        cout << resultados[i] << " ";
    }
    cout << endl;

    return 0;
}