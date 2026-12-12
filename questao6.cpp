#include <iostream>
using namespace std;

void arredondaBaixo (float x){
    int b;
    b = (int)x;
    cout << b<< endl;
}

void arredondaCima (float x){
   int m;
    m = (int)x;
    if (x > m){
        cout << m+1<< endl; 
    }else{
        cout << m<< endl;
    }
}
void arredondaConv (float x){
    int c;
    float s;
    c = (int)x;
    s = x - c;

    if ( s >= 0.5){
        cout << c +1<< endl;
    }else{
        cout << c<< endl;
    }
}

int main (){
    float N;
    cin >> N;

    arredondaBaixo(N);
    arredondaCima(N);
    arredondaConv(N);
}