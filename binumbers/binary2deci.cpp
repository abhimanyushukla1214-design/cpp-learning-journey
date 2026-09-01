#include <iostream>
using namespace std;

int bin(int binum) {
    int ans = 0;
    int pow = 1; //2^0
    while(binum>0) {
        int rem = binum%10;
        ans+= rem*pow;
        binum=binum/10;
        pow = pow*2;
    }
    return ans;
}

int main() {
    cout<<bin(1010)<<endl;
    return 0;
}