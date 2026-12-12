#include <iostream>
using namespace std;

void maior (int N1, int N2){
    int maior;
    if (N1 > N2){
        maior = N1;
        cout << N1 << endl;
    }else{
        maior =N2;
        cout << N2 << endl;
    }
}

int main (){
    int N1, N2;
    cin >> N1 >> N2;
    maior (N1,N2);
}