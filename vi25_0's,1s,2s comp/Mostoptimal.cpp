#include<iostream>
#include<vector>
using namespace std;
//DNF - Dutch national flag
//tc=o(n)  sc=o(1)
class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n=nums.size();
        int low=0,mid=0,high=n-1;
        while(mid<=high)
        {
            if(nums[mid]==0)
            {
                swap(nums[low],nums[mid]);
                low++;
                mid++;
            }
            else if(nums[mid]==1)
            {
                mid++;
            }
            else{
                swap(nums[high],nums[mid]);
                high--;
            }
        }
    }
};

int main()
{
  vector<int>arr={0,1,0,1,0,2,0,1,2};
  
  Solution s1;
  s1.sortColors(arr);
   for(int i=0;i<arr.size();i++)
   {
    cout<<arr[i]<<" ";
   }
  
   
  return 0;
}