#include<iostream>
using namespace std;

int main(){

   long long x;
   cin>> x;

   while(x>=10){
       x = x / 10;
   }
   if(x % 2==0){
      cout<< "EVEN";
   }
   else{
      cout<< "ODD";
   }
}