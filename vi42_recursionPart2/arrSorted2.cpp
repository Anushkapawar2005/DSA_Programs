#include<iostream>
#include<vector>
using namespace std;

//tc = o(n)
//sc = o(n)
bool isSorted(vector<int> arr,int n)
{
  
  if(n==0 || n==1)
  {
    return true;
  }
 return  arr[n-1] >= arr[n-2] && isSorted(arr,n-1);
} 
int main()
{
  vector<int> arr={1,3,6,8,9};
  cout<<isSorted(arr,arr.size())<<endl;
  return 0;
}