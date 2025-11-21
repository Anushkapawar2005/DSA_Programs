#include<iostream>
using namespace std;

void sum(int arr[],int size)
{
  int sum=0;
  int product=1;
  for(int i=0;i<size;i++)
  {
        sum=sum+arr[i];
        product*=arr[i];

  }
  cout<<"Sum of all numbers in the array:"<<sum<<endl;
  cout<<"Product of all numbers in the array:"<<product;
}
int main()
{
  int arr[]={3,1,4,2,7};
  int size=5;

  sum(arr,size);
}