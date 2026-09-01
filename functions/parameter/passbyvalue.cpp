#include <iostream>
using namespace std;

int sum(int a, int b){
    a=a+4;
    b=b+6;
    return a+b;
}
//pass by value tells a goes to the original address or parameter
int main(){
    int a = 3, b = 7;
     cout<<sum(a,b)<<endl;
     cout<<a<<b<<endl;
     return 0;
}   