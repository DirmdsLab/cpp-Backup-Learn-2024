#include <iostream>
using namespace std;

int Kali(int x);
int Kali(int x, int y);

int main(int argc, char const *argv[]){
    int x = 10, y = 5;

    cout << "Nilai x : " << x << endl;
    cout << "Nilai y : " << y << endl; 

    cout << "Output 1 : " << Kali(x) << endl;
    cout << "Output 2 : " << Kali(x,y) << endl;

    return 0;
}

int Kali(int x){
    return x * x;
}
int Kali(int x, int y){
    return x * y;
}