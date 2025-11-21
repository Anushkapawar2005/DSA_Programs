#include<iostream>
#include<vector>
using namespace std;
// tc = log n * n  = o(n log n) //combination of recursion call and merge step
// sc = o(n) 

void merge(vector<int> &arr, int st, int mid, int end)  //o(n)
{
  vector<int> temp;
  int i=st, j=mid+1;
  while(i<=mid && j<=end) {
    if(arr[i] <=arr[j])
    {
      temp.push_back(arr[i]);
      i++;
    }
    else{
      temp.push_back(arr[j]);
      j++;
    }
  }
  while (i<=end)
  {
    temp.push_back(arr[i]);
    i++;
  }
  while (j<=end)
  {
    temp.push_back(arr[j]);
  }
  
  for(int idx=0;idx<temp.size();idx++) {
    arr[idx+st] = temp[idx];
  }
  
}

void mergeSort(vector<int> &arr, int st, int end) 
{
    if(st<end) {
      int mid = st + (end-st)/2;

      mergeSort(arr,st,mid);   //left half
      mergeSort(arr,mid+1,end);

      merge(arr,st,mid,end);
    }
}

int main()
{
  vector<int> arr = {12,31,35,8,32,12};
  mergeSort(arr, 0, arr.size()-1);

  for(int val: arr) {
    cout<<val<<" ";
  }
  cout<<endl;
  return 0;
}