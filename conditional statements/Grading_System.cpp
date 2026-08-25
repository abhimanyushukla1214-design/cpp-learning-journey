#include <iostream>
using namespace std;
int main(){
    int marks;
    cout<<"Input marks of the candidate: ";
    cin>>marks;
    if(marks>=90){
        cout<<"Grade A"<<endl;
    }
    else if(marks<90 && marks>=70){
        cout<<"Grade B"<<endl;
    }
    else{
        cout<<"Grade C"<<endl;
    }
    return 0;
}