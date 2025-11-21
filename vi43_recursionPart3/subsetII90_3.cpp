#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;


class Solution {
public:
//tc = o(nlogn + 2^n * n)  = o(2^n * n)

      void getAllSubset(vector<int>& nums,vector<int>& ans,int i,vector<vector<int>>& allSubset)
      {
        if(i == nums.size()) {
            allSubset.push_back(ans);
            return;
        }
        //include
        ans.push_back(nums[i]);
        getAllSubset(nums,ans,i+1,allSubset);
        ans.pop_back();

        int idx =i+1;
        while(idx < nums.size() && nums[idx] == nums[idx-1]){
            idx++;
        }
        //exclude
        getAllSubset(nums,ans,idx,allSubset);
      }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> allSubset;
        sort(nums.begin(),nums.end());  //tc =o(nlogn)
        vector<int> ans;

        getAllSubset(nums,ans,0,allSubset);
        return allSubset;
    }
};
int main()
{
  vector<int> nums = {1,2,2};
  Solution s1;
  vector<vector<int>> result = s1.subsetsWithDup(nums);
  
  cout<<"All unique subsets are:\n";
  for(const auto& subset : result) {
    cout<<"{ ";
    for(int num : subset) {
      cout<<num<<" ";
    }
    cout<<"}\n";

  }
  return 0;

}