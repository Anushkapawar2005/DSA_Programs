#include<iostream>
using namespace std;

int gcd(int a,int b)  //this is efficient method
{
   while (a>0 && b>0)
   {
       if(a>b) {
        a=a%b;
       } else {
        b=b%a;
       }
   }
   if(a == 0) return b;
   return a;
}

int gcdRec(int a,int b)    //using recursion
{
  if(b==0) return 0;
  
  return gcdRec(b,a%b);
}

int gcdA(int a,int b)        //simple approach
{
  int gcd=1;
  for(int i=1;i<=min(a,b);i++)
  {
    if(a%i==0 && b%i==0) {
      gcd=i;
    }
  }
  return gcd;
}

int main()
{
 cout<<gcd(6,12)<<endl;
 cout<<gcd(0,2)<<endl;
 cout<<gcd(20,24)<<endl;
 cout<<gcdA(6,12)<<endl;
  return 0;
}