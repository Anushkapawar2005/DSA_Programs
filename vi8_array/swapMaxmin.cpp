#include<iostream>
using namespace std;
void swap(int arr[],int size)
{
  int smallest= INT16_MAX;          
  int largest= INT16_MIN;
  int smallIndex=0;
  int largeIndex=0;
  for(int i=0;i<size;i++)
  {
    if(arr[i]<smallest){
      smallest=arr[i];
      smallIndex=i;
    }
    if(arr[i]>largest){
      largest=arr[i];
      largeIndex=i;
    }
    
  }
  int temp=arr[smallIndex];
    arr[smallIndex]=arr[largeIndex];
    arr[largeIndex]=temp;
  
}
int main()
{
  int arr[]={4,12,5,33,17};
  int size=5;

  swap(arr,size);
  for(int i=0;i<size;i++)
  {
    cout<<arr[i]<<" ";
  }
  return 0;
}