#include <iostream>
using namespace std;

int main(int argc, char const *argv[]){

    int x = 10;

    cout << "Nilai x  : " << x << endl;
    cout << "Alamat x : " << &x << endl;
    cout << endl;

    int *x_ptr = nullptr;

    x_ptr = &x;

    cout << "Alamat x_ptr : " << x_ptr << endl;
    cout << "Nilai x_ptr  : " << *x_ptr << endl;

    // dah itu aja 

    return 0;
}
