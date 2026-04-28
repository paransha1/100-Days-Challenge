#include<bits/stdc++.h>
using namespace std;

int main(){

    char x;
    cin>> x;
    int ascii = int(x);

    if(48<=ascii && ascii<=57){
        cout<< "IS DIGIT";
    }
    else if(65<=ascii && ascii<=90){
        cout<<"ALPHA\nIS CAPITAL";
    }
    else if(97<=ascii && ascii<=122){
                cout<<"ALPHA\nIS SMALL";
    }
}