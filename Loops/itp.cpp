#include <iostream>
using namespace std;
int main() {
    int n=6;
    for(int i=n; i>0; i--) {
        for(int j=i-1; j>0; j--) {
            cout<<n<<" ";
            n++;
        }
        cout<<n<<" ";
        n--;
    } cout<<endl;
    n--; 
}