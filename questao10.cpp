#include <iostream>
using namespace std;

void imprimeLinha (int k){
    for (int i = 1; i <= k; i++){
        cout << i;
        if (i < k){
            cout << " ";
        }
    }
    cout << endl;
}

int main (){
    int n;
    cin >> n;

    for (int linha = 1; linha <= n; linha++){
        imprimeLinha(linha);
    }
}