#include<iostream>
#include<vector>
#include<algorithm>
#include<string>
using namespace std;
class Solution {
  public:
  void getPerm(string &s, int idx, vector<string>& ans){
        if(idx == s.size()){
          ans.push_back(s);
          return;
        }
        for(int i=idx;i<s.size();i++)
        {
          swap(s[idx],s[i]);   //idx place => ith element choice
          getPerm(s,idx+1,ans);
          swap(s[idx],s[i]);     //backtracking - for back to original arr
        }
  }
  vector<string> permute(string s ) {  //vectot<vector<int>> return type becoz multiple array (rows) return karne hai
    vector<string> ans;
    getPerm(s,0,ans);
    return ans;
  }
};

int main()
{
  string s = "ABC";
  Solution s1;
  vector<string> ans = s1.permute(s);

  cout<<"All permutations are: "<<endl;
  
    for(auto &str : ans) {
      cout<<str<<endl;
  }
  return 0;
}