#include<iostream>
#include<vector>
using namespace std;

//tc = o(log n)
//sc= o(llog n)
class Solution {
public:
  
  int binarySearch(vector<int>&arr,int tar,int st,int end)
  {
    if(st<=end)
    {
        int mid = st+(end-st)/2;
        if(arr[mid]==tar)
        {
            return mid;
        }
        else if(arr[mid]<=tar)
        {
            return binarySearch(arr,tar,mid+1,end);

        }
        else{
            return binarySearch(arr,tar,st,mid-1);
        }
    }
    return -1;
  }

    int search(vector<int>& arr, int tar) {
        
      return  binarySearch(arr,tar,0,arr.size()-1);
    }
};

int main()
{
  Solution s1;
  vector<int>arr = {5, 19 ,34 ,98, 100};
  int tar =34;
  cout<<s1.search(arr,tar);
}
