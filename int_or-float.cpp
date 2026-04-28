#include<bits/stdc++.h>
using namespace std;

int main(){

    double num;
    cin>> num;

    int prefix = (int)num;
    double suffix = num - (int)num;

    if(suffix == 0){
        cout<< "int " << prefix << endl;
    }
    else{
        cout<< "float " << prefix << " " << suffix << endl;
    }
}