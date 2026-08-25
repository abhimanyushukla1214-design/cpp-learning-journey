#include <iostream>
using namespace std;
int main(){
    int num;
    cout<<"input your number to know whether it is even or odd:";
    cin>>num;
    if(num%2 == 0){
        cout<<"The given number is even."<<endl;
    }
    else{
        cout<<"The given number is odd."<<endl;
    }
    return 0;
}