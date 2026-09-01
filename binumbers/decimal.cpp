#include <iostream>
using namespace std;
int deci(int num) {
    int ans = 0;
    int pow = 1;
    while(num>0) {
        int rem=num%2;
        num=num/2;
        ans += pow*rem;
        pow=pow*10;

    }
    return ans;
}

int main(){
    cout<<deci(23)<<endl;
    return 0;
}