#include<iostream>
using namespace std;
int factorial(int n) {  //tc = total no. of rec calls * work in each calls
  if(n==0) {
    return 1;
  }
  return n* factorial(n-1);
}

int main()
{
  cout<<factorial(4)<<endl;
  return 0;
}