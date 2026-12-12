#include <iostream>
#include <string>
using namespace std;

void ocorrencia (string a, char b){
    int N, N1=0;
    float cont=0;
    N = a.length();

    for (int i=0; i < N; i++){
        if (a[i] != ' ') {
            N1++;
            if (a[i] == b){
                cont++;
            }
        }
            
    }
    cout << cont/N1;
}

int main (){

    string a;
    char b;

    getline(cin,a);
    cin >> b;
    ocorrencia(a,b);
}