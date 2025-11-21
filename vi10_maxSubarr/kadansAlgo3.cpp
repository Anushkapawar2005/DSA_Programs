#include<iostream>
#include<vector>
using namespace std;
//dynamic program - maximum subarray easily solved using kadans algorithm
class Solution{
  public:
  int maxSubArray(vector<int>& nums){
    int currSum=0,maxSum=INT16_MIN;
    for(int val:nums){
      currSum+=val;
      maxSum=max(currSum,maxSum);
      if(currSum<0){
        currSum=0;
      }
    }
    return maxSum;
  }
  
};
int main()
{
  //kadans algorithm says  -ve value ko reset 0 i.e value less than 0 ho to reset value to 0
  vector<int> nums = {-2,1,-3,4,-1,2,1,-5,4};
 Solution s1;
 cout<<s1.maxSubArray(nums);
 
  return 0;
}