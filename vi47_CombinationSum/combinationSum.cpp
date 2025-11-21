#include<iostream>
#include<vector>
#include<set>
using namespace std;
class Solution
{
  public:
  set<vector<int>> s;
     void getAllCombinations(vector<int> &arr,int idx, int tar,vector<vector<int>> &ans,vector<int> combin) {
       if(idx == arr.size() || tar<0){
        return;
       }
       if(tar == 0) {
            if(s.find(combin) == s.end()) {  //if doesn't exist
                ans.push_back(combin);
                s.insert(combin);
            }
            return;
        }
       combin.push_back(arr[idx]);
       //single
       getAllCombinations(arr,idx+1,tar-arr[idx],ans,combin);   
       //multiple 
       getAllCombinations(arr,idx,tar-arr[idx],ans,combin);  
       combin.pop_back();  
       //exclusion
       getAllCombinations(arr,idx+1,tar,ans,combin);    
     }
   vector<vector<int>> combinationSum(vector<int> &arr,int tar){
         vector<vector<int>>ans;
         vector<int> combin;
        getAllCombinations(arr,0,tar,ans,combin);
         return ans;
   }
};
int main()
{
  Solution s1;
  vector<int> arr = {2,3,6,7};
  int tar = 8;
  
  vector<vector<int>> res = s1.combinationSum(arr, tar);

  for(auto &ar : res){
    cout<<"[ ";
    for(auto &v : ar){
      cout<<v<<" ";
    }
    cout<<"]\n";
  }
  return 0;
}