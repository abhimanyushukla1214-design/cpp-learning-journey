#include <iostream>
using namespace std;
//min of two numbers

int mintwo(int a, int b) {
    if(a < b){
       return a;
    }
    else {
        return b;
    }
}

int main() {
    cout<<mintwo(7,2)<<endl;
    return 0;
}