#include<iostream>
#include<vector>
using namespace std;

int recursivebinary(vector<int> arr, int tar,int st,int end)         //tc=o(log n)         sc=o(log n)
{
  if(st<=end)
  {
    int mid=st+(end-st)/2;
   
    if(tar>arr[mid]){
      return recursivebinary(arr,tar,mid+1,end); //2nd half
    }
    else if(tar<arr[mid]){
      return recursivebinary(arr,tar,st,mid-1); //1st half
    }
    else{ 
      return mid;
    }
  }
  return -1;
}


int main()
{
  vector<int> arr1={-1,0,3,4,5,9,12};
  int tar1=12;
 int st=0,end=arr1.size();
   cout<<recursivebinary(arr1,tar1,st,end)<<endl;

  vector<int> arr2={-1,0,3,4,5,9,12};
  int tar2=0;
  int st1=0,end2=arr2.size();
  cout<<recursivebinary(arr2,tar2,st1,end2)<<endl;


  return 0;
}