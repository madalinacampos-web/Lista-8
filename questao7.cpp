#include <iostream>
#include <string>
using namespace std;

void tamanho (string p1, string p2){
    int t1, t2;

    t1= p1.size();
    t2=p2.size();

    if (t1 > t2){
        cout<< p1 <<endl;
    }else if (t1 == t2){
        cout << p1;
    }else{
        cout << p2;
    }
}

int main (){
   string p1, p2;
   cin >> p1 >> p2;
   tamanho(p1,p2);
}