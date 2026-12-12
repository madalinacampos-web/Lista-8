#include <iostream>
using namespace std;

int fatorial (int N1){
    int resultado1 = 1;
    for (int i = 1; i <= N1; i++){
        resultado1 = resultado1 * i;
    }
    return resultado1;
}

int main (){

    int N1, N2, f1, f2;
    char O;
    cin >> N1 >> O >> N2;

    f1 = fatorial (N1);
    f2 = fatorial (N2);

    if (O == '+'){
        cout << f1 + f2 << endl;
    } else if (O == '-'){
       cout << f1 - f2 << endl;
    } else if (O == '*'){
       cout << f1 * f2 << endl;
    }else if (O == '/'){
       cout << f1 / f2 << endl;
    }
}