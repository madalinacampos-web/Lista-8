#include <iostream>
using namespace std;

void imprimelinha (int L){
    for (int i = 1; i <= L; i++){
        cout << "!";
    }
    cout << endl;
}

int main (){
    int L;
    cin >> L;

    for (int linha = 1; linha <= L; linha++){
        imprimelinha(linha);
    }
}