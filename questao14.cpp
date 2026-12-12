#include <iostream>
#include <string>
using namespace std;

void prefixo (string a, int n){
    int tam;
    tam=a.length();

    for (int j =0; j<n && j <tam; j++){
        cout << a[j];
    }
}

void sufixo (string a, int n){
    int tam;
    tam=a.length();

    for (int j =tam -n ; j < tam; j++){
        cout << a[j];
    }
}

int main (){
    int n;
    string a;
    char op;

    getline(cin,a);
    cin>> op;
    cin >> n;

    if (op == 'P'){
        prefixo(a,n);
    }
    if (op == 'S'){
        sufixo(a,n);
    }
}