#include<iostream>
using namespace std;
//tc= o(n)
//sc= o(n)

//for loop use : tc = o(n)   sc= o(1)
int sum(int n)
{
  if(n==1) {
    return 1;
  }
  return n+ sum(n-1);
}
int main()
{
 cout<<sum(4);
  return 0;
}