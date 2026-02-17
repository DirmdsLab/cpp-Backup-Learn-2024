#include <iostream>
using namespace std;


int Pangkat(int x, int y);


int main(int argc, char const *argv[]){
    int x = 5, y = 4;
    cout << "Pangkat : " << Pangkat(x,y) << endl;
    return 0;
}

int Pangkat(int x, int y){
    if (y <= 1){
        return x;
    } else {
        return x * Pangkat(x,(y-1));
    }
    
}

// contoh simple 