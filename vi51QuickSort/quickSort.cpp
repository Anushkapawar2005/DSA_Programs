#include<iostream>
#include<vector>
using namespace std;

//tc = o(n log n)    worstCase = o(n^2)
//sc = o(1)
// this is used when sc = 1 so merge sort sc = o(n) so use quick sort

int partition(vector<int> &arr, int st, int end) {
  int idx = st-1, pivot = arr[end];
  for(int j= st; j<end; j++) {
    if(arr[j] <= pivot) {       //if(arr[j] >= pivot)
      idx++;
      swap(arr[j],arr[idx]);
    }
  }

  idx++;
  swap(arr[end], arr[idx]);
  return idx;
}

void quickSort(vector<int> &arr, int st, int end ) {
  if(st < end)
  {
     int pivIdx = partition(arr, st, end);
     quickSort(arr, st, pivIdx-1);     //left half
     quickSort(arr, pivIdx+1, end);     //right half
  }
}
int main()
{
 vector<int> arr ={12, 31, 35, 8, 32, 12};
  quickSort(arr, 0, arr.size()-1);

  for(int val : arr) {
    cout<<val<<" ";
  }
  cout<<endl;
  return 0;
}