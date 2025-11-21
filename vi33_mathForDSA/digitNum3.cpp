#include<iostream>
#include<cmath>
using namespace std;

string isPrime(int n) {
  for(int i=2;i*i<=n;i++)
  {
    if(n%i==0)
    {
      return "non prime";
    }
  }
  return "prime";
}

void printDigit(int n)
{
  int count=0;
  int sum=0;
  while (n != 0)                   //tc = o(log10 n)  log base 10
  {
     int digit = n%10;
     count++;
     cout<<digit;
    sum+=digit;
     n=n/10;
  }
  cout<<"count : "<<count<<endl;
  cout<<"Sum : "<<sum<<endl;
  
}


int main()
{
  int n=3568;
  cout<<isPrime(n)<<endl;
  printDigit(n);
 
  cout<<"shrtcut(no of digits) : "<<(int)(log10(n) + 1)<<endl;
  return 0;
}