#include<iostream>
using namespace std;
int main()
{
  int a[]={1,2,3,4,5};
  cout<<a<<endl;  //address
  cout<<a[0]<<endl; //value

  int b=10;
  int *ptr=&b;
  cout<<ptr<<endl;
  ptr++;
  cout<<ptr<<endl;   //+4 byte address

  return 0;
}