#include <iostream>
using namespace std;

int x = 10; // global var

int AmbilGlobal(){
    return x;
}

int IsekaiSebelah();

int main(int argc, char const *argv[]){
    cout << "Global Var : " << x << endl;
    int x = 5; // Local Var
    
    cout << "Global Local : " << x << endl;
    
    {
        int x = 3;
        cout << "Local Dalam Local Var : " << x << endl;
    }

    cout << "Var Local : " << x << endl;
    cout << "Var Global : " << AmbilGlobal() << endl;
    cout << "Var Isekai Sebelah : " << IsekaiSebelah() << endl;

    return 0;
}



int IsekaiSebelah(){
    x = 1;
    return x;
}

// dah itu aja pahami aja :v 