#include <iostream>
using namespace std;

void triangulo (int n){
    for (int k = 1; k <= n; k++){
        for (int i = 1; i <= n - k; i++){
            cout << " ";
        }
        for (int i = 1; i <= 2 * k - 1; i++){
            cout << "*";
        }
        cout << endl;
    }
}

int main (){
    int n;
    cin >> n;

    triangulo(n);

    return 0;
}