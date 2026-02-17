#include <iostream>
using namespace std;

int Fibo(int x);

int main(int argc, char const *argv[]){

    int Input;

    cout << "Fibo Ke : ";
    cin >> Input;

    cout << "Fibo ke : " << Input << " = " << Fibo(Input) << endl;


    return 0;
}

int Fibo(int x){
    if (x <= 1){
        return x;
    } else {
        return Fibo(x-1) + Fibo(x-2);
    }
}

// kagak rekomen cuma sebagai contoh :v 