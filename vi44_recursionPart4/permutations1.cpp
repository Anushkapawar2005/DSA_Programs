#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
//tc = o(n! * n)
//sc = o(n! + n) = o(n!)
class Solution {
  public:
  void getPerm(vector<int>& nums, int idx, vector<vector<int>>& ans){
        if(idx == nums.size()){
          ans.push_back({nums});
          return;
        }
        for(int i=idx;i<nums.size();i++)
        {
          swap(nums[idx],nums[i]);   //idx place => ith element choice
          getPerm(nums,idx+1,ans);
          swap(nums[idx],nums[i]);     //backtracking - for back to original arr
        }
  }
  vector<vector<int>> permute(vector<int>& nums) {  //vectot<vector<int>> return type becoz multiple array (rows) return karne hai
    vector<vector<int>> ans;
    getPerm(nums,0,ans);
    return ans;
  }
};

int main()
{
  vector<int> nums= {1,2,3};
  Solution s1;
  vector<vector<int>> ans = s1.permute(nums);

  cout<<"All permutations are: "<<endl;
  for(auto & vec : ans){
    for(int num : vec) {
      cout<<num<<" ";

    }
    cout<<endl;
  }
  return 0;

}