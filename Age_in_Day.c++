#include<iostream>
using namespace std;

int main(){

   int n, value, year, month, day;
   cin>> n;

   year = n / 365;
   value = n % 365;
   month = value / 30;
   day = value % 30;


   cout<< year << " years" << "\n" << month << " months" << "\n" << day << " days" <<  endl;
}