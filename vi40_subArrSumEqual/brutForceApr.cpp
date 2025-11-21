#include<iostream>
#include<vector>
using namespace std;

//tc= O(n^2)
//sc= o(1)
class Solution
{
  public:
  int subarraySum(vector<int>& nums,int k){
  int n=nums.size();
  int count=0;
  for(int i=0;i<n;i++)
  {
    int sum=0;
    for(int j=i;j<n;j++)
    {
      sum+=nums[j];
      if(sum==k) count++;
    }
  }

    return count;
}
};

int main()
{
     vector<int> arr= {1,2,3}; //1,2,3
  int sum = 3;
  Solution s1;
  cout<<"count of subarrays with sum equal to that sum: "<<s1.subarraySum(arr,sum);
  return 0;
}