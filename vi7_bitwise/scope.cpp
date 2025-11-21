#include<iostream>
using namespace std;

int a=10;  //global

int main()
{
    /*  scope
       1.local   - if , for ,{ }, function 
       2.global  - main fun ke bahar var declare 


       API - Application programm interface  - you can study in programming  this is key



      * Data Type Modifiers- 
       change the meaning of data types
       ex int x; 4byts
       int - 32bit
       i.e every pos 0/1 combination  but msb 0 = +ve & 1= -ve (left bit is msb)
       so 2 (pow31)  jagah khali 
       -ve num = -2(pow31) tak store
       +ve num = 2(pow31)-1 store ...because 0 se start

       capacity ko big karne ke liye use modifiers
       1.long >=4  (long int ....double, ..)
       2.short
       3.long long
       4.signed  - +ve & -ve num store
       5.unsigned - only +ve num  range = 0 to 2(pow32)-1
    */
   cout<<a<<endl;
   
   cout<<"size of int: "<<sizeof(int)<<endl;  //4bit
   cout<<"size of long int: "<<sizeof(long int)<<endl;  //8 bit
   cout<<"size of long int: "<<sizeof(long long int)<<endl;  //8 bit  depend window system
   cout<<"size of long int: "<<sizeof(short int)<<endl;  //2 bit

   unsigned x=-11;
   cout<<x<<endl; //429467289 wrong print because unsigned +ve

   return 0;
} 
