#include <iostream>
using namespace std;
int main() {
    char ch = 'A';
    for(int i=1; i<29; i++) {
        for(int j = 0; j<i+1; j++) {
            cout<< ch << " ";
            ch++;
            
        }
        cout<<endl;
    }
    
}