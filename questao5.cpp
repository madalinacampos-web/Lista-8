#include <iostream> 
using namespace std;

void  DesenhaLinha (int N1){

    for (int i =0; i< N1 ; i++){
        cout << "=";
    }
}

int main (){

    int N;
    cin >> N;
    DesenhaLinha(N);
}
