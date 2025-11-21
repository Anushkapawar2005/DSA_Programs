#include<iostream>
#include<vector>
using namespace std;
int reverse(vector<int>& nums)
{
  int start=0;
  int end=nums.size()-1;
  while (start<end)
  {
     swap(nums[start],nums[end]);
     start++;
     end--;
  }
  
}
int main()
{
  vector<int>nums={12,32,4,56,6};
  reverse(nums);
  for(int i=0;i<nums.size();i++)
  {
      cout<<nums[i]<<" ";
  }
  return 0;
}
