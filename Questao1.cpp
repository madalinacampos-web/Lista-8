#include <iostream>
using namespace std;
int dobroN;

void dobro (int N1){
    dobroN=N1 * 2;
    cout << "Dobro: " << dobroN;
}
int main (){
    int N;
    cin>> N;
    dobro (N);

}