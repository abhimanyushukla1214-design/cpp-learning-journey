#include <iostream>
using namespace std;

int nsum(int n) {
    int sum = 0;
    for(int i=1; i<=n; i++) {
        sum = sum + i;
    }
    return sum;
}

int main() {
    cout<<nsum(21)<<endl;
    return 0;
}