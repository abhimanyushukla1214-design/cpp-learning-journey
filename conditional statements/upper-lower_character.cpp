#include <iostream>
using namespace std;                                                            //another method
int main(){
    char ch;                                                                    //int ch;
    cout<<"Enter any letter to check wheter it is in upper or lowercase: ";
    cin>>ch;
    if(ch>='a' && ch<='z'){                                                     //if(ch>=65 && ch<=90) since A == 65 and Z == 90
        cout<<"The letter is in lowercase"<<endl;
    }
    else{
       cout<<"The letter is in uppercase"<<endl; 
    }
}