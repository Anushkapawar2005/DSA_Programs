#include<iostream>
using namespace std;
int main()
{
   //misccellaneous concept-
   
   //Bitwise operators
   /*1.Bitwise &   
   ex. a=4 b=8
      100  &  1000 = 0000 =0
    
    2.Bitwise |
     100 | 1000 =12

    3.Bitwise ^ xor  
    same bit =0    0 0 = 0    0 1 = 1
    dif bit =1     1 1 = 0    1 0 = 1

    4.Bitwise << left shift
    ex. n=4    100
    n<<1  = 1000 =8

    5.Bitwise >> right shift
    ex n=10
    n>>1            1010
blank space me 0    0101  //0 bahar nikale ga because jagah nahi hogi

8>>2   1000
         10  // two 0 bahar nikalenge
    =0010


    //trick for <<  =
    a<<b = a*2(pow(b))
    //trick for >>
    a/2(pow(b))


    * operator precendence
    // you can study chart
    associative
   */ 
  int a=4,b=8;
  cout<<(a&b)<<endl;
  cout<<(a|b)<<endl;
  cout<<(a^b)<<endl;

  cout<<(4<<1)<<endl;
  cout<<(10>>1)<<endl;
  
    return 0;
}