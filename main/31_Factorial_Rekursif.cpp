#include <iostream>
using namespace std;

int Factorial(int x);

int main(int argc, char const *argv[]){
    int Input;
    
    cout << "Masukan Input Factorial : ";
    cin >> Input;

    cout << Factorial(Input) << endl;
    
    return 0;
}

int Factorial(int x){
    if (x <= 1){
        cout << x << " = ";
        return x;
    } else {
        cout << x << " x ";
        return x * Factorial(x-1);
    }
    
}