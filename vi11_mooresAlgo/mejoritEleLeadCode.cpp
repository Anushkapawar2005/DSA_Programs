#include<iostream>
#include<vector>
using namespace std;

class Solution {
  public:
  int majorityElement(vector<int>& nums){  //time complexity = o(n^2)
     int n=nums.size();
    for(int val:nums){
      int freq=0;
      for(int el:nums){
        if(el==val){
          freq++;
        }
      }
      if(freq>n/2){
            return val;
      }
    }
    return -1;
  }
  
};
int main(){
  Solution s1;
  vector<int>nums={1,1,2,2,1};
  cout<<s1.majorityElement(nums);
  return 0;
}