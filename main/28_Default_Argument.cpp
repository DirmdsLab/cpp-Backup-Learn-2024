#include <iostream>
using namespace std; 

void Print(int x = 1, int y = 1);

int main(int argc, char const *argv[]){
    
    cout << "Default" << endl;
    Print();
    
    return 0;
}

void Print(int x, int y){
    cout << "Nilai x : " << x << endl;
    cout << "Nilai y : " << y << endl;
}

// simplenya sih gini 
// dan juga berlaku untuk fungsi lain ^_^