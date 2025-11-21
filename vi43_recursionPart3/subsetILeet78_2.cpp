#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class Solution {
public:

//tc = o(n * 2^n)
void getAllSubset(vector<int> &nums ,vector<int> &ans,int i,vector<vector<int>> &allSubset)
{
    if(i==nums.size()){
        allSubset.push_back(ans);
        return;
    }
    //include
    ans.push_back(nums[i]);
    getAllSubset(nums,ans,i+1,allSubset);

    ans.pop_back();
    //exclude
    getAllSubset(nums,ans,i+1,allSubset);
}
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> allSubset;
        vector<int> ans;
        getAllSubset(nums,ans,0,allSubset);
        return allSubset;
    }
};
int main()
{
  vector<int> nums= {1,2,3};
  Solution s1;
  vector<vector<int>> result = s1.subsets(nums);

  for(const auto& subset: result) 
  {
    cout<<"{ ";
      for(int num:subset){
        cout<<num<<" ";
      }
      cout<<"}\n";
  }
  return 0;
}