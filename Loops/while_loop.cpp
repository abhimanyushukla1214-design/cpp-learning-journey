#include <iostream>
using namespace std;
int main() {
   for(int i=1; i<29; i++) {
    char ch='A';
    for(int j = 0; j<i+2; j++) {
        cout<< ch<< " ";
        ch++;
    }
    cout<<endl;
   }
   return 0;
}