#include <iostream>
using namespace std;

int digitsum(int digit){
    int digits = 0;
    while(digit>0){
       int num = digit%10;
       digit=digit/10;
       digits+=num;
    }
    return digits;
}

int main(){
    cout<<"sum of the 32 is:"<<digitsum(32)<<endl;
    return 0;
}