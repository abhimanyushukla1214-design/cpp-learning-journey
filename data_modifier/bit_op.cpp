#include <iostream>
using namespace std;

int opr(int a, int b) {
    int or_op = a|b;
    int and_op = a&b;
    int xor_op = a^b;
    return or_op, and_op, xor_op;

}

int main() {
    cout<<opr(8,3)<<endl;
    return 0;
}