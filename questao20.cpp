// questão 7 recursão

#include <iostream>
using namespace std;

int ricci(int n, int f0, int f1) {
    if (n == 0) {                                  
        return f0;
    }
    if (n == 1) {                                 
        return f1;
    }
    return ricci(n - 1, f0, f1) + ricci(n - 2, f0, f1);   
}

int main() {
    int f0, f1, n;

    cin >> f0 >> f1;
    cin >> n;

    for (int i = 0; i < n; i++) {
        if (i > 0) {
            cout << " ";  
        }                          
        cout << ricci(i, f0, f1);
    }
    cout << endl;

}