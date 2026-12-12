//recurção questão 01

#include <iostream>
using namespace std;

int expoente (int n1, int n2){

    int result;

    if (n2 == 0){
        return 1;
    }
    result = n1 * expoente(n1, n2-1);
    return result;
}

int main(){

    int n1,n2;
    cin >> n1 >> n2;

    cout<< expoente(n1,n2);
}