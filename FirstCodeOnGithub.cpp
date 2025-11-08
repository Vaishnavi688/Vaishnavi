#include <iostream>
using namespace std;

int v(int n){
    n = 2*n;
    return n;
}
int main(){

    cout<< "n is "<< v(5) << endl;
}