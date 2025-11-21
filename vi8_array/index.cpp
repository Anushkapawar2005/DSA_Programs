#include<iostream>
using namespace std;
int main()
{
  int nums[]={17,45,38,13,44};
  int size=5;
  int smallIndex=-1;

  int smallest=INT8_MAX;
  for(int i=0;i<size;i++)
  {
    if(nums[i]<smallest)
    { 
      smallest=nums[i];
      smallIndex=i;
      
    }

  }
  cout<<"Smallest number is: "<<smallest<<endl;
  cout<<"Smallest number index is: "<<smallIndex;
  return 0;
}