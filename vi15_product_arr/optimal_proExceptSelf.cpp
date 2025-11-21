#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution
{
    public:
    vector<int> productExceptSelf(vector<int>& nums){
       int n=nums.size();                                 //tc=o(n)
       vector<int> ans(n,1);
      // vector<int> prefix(n,1);
       

       //prefix cal
       for(int i=1;i<n;i++){
        ans[i]=ans[i-1]*nums[i-1];
       }
   
       int suffix=1;
       //suffix cal
       for(int i=n-2;i>=0;i--){
          suffix *= nums[i+1];
          ans[i] *= suffix;
       }

      
       return ans;
    }
}; 

int main()
{
  vector<int>arr={1,2,3,4};
  Solution s1;
 vector<int> result= s1.productExceptSelf(arr);
  for(int val:result)
  {
    cout<<val<<" ";
  }
  
  return 0;
}