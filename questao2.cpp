#include <iostream>
using namespace std;

void verificar (int N1){
    if (N1 > 0){
        cout << 1;
    }else{
        cout << 0; 
    }
}

int main (){

    int N;
    cin >> N;
    verificar(N);
}