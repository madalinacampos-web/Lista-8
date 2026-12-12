//recurção questão 06

#include <iostream>
using namespace std;

int mult (int n1, int n2){

    if (n2 == 1){
        return n1;
    }
    return n1+mult(n1, n2 - 1);  
}

int main (){

    int N1,N2;
    cin >> N1 >> N2;
    cout << mult(N1,N2);
}