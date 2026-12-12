#include <iostream>
using namespace std;

void tempK (float N1){
    float K;
    K = N1 + 273.15;
    cout << "Temperatura em Kelvin: "<< K << endl;
}

void tempF (float N1){
    float F;
     F = 1.8 * N1 + 32;
    cout << "Temperatura em Fahrenheit: "<< F << endl;
}

int main (){

    float N;
    cin >> N;

    tempK(N);

    tempF(N);
}