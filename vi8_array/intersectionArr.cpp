#include<iostream>
using namespace std;
int main()
{
  int size1,size2;
  cout<<"Enter size1 array: ";
  cin>>size1;
  int arr1[size1];
  cout<<"Enter numbers of size1 array: ";
  for(int i=0;i<size1;i++)
  {
    cin>>arr1[i];
  }
  cout<<"Enter size2 array: ";
  cin>>size2;
  int arr2[size2];
  cout<<"Enter number of size2 array: ";
  for(int i=0;i<size2;i++)
  {
    cin>>arr2[i];
  }

  cout<<"Intersection of the two arrays: ";
  for(int i=0;i<size1;i++){
    for(int j=0;j<size2;j++){
      if(arr1[i]==arr2[j]){
        cout<<arr1[i]<<" ";
        break;
    
      }
    }
  }
  cout<<endl;

  return 0;
}