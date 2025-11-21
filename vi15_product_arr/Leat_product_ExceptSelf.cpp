#include<iostream>
#include<vector>
using namespace std;

class Solution
{
    public:
    vector<int> productExceptSelf(vector<int>& nums){
      int n=nums.size();
      vector<int> ans(n,1);
      for(int i=0;i<n;i++){
        
        for(int j=0;j<n;j++){                  //tc=o(n^2)
          if(i!=j){
            ans[i]*=nums[j];
          }
        }
      }
      return ans;
    }
    
}; 

int main()
{
  
  vector<int> nums={1,2,3,4};
  
  Solution s1;
   vector<int>result= s1.productExceptSelf(nums);
  for(int val : result)
  {
     cout<<val<<" ";
   }
  return 0;
}