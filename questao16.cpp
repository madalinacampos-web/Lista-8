//recurção questão 02

#include <iostream>
using namespace std;

int somatorio (int N, int cont=1){
   if (cont > N) {                          
        return 0;
    }
    return cont + somatorio(N, cont + 1);    
}

int main(){
    int N;
    cin >> N;
   cout<< somatorio(N);
}