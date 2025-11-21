#include<iostream>
#include<vector>
#include<algorithm> //use of sort fun
using namespace std;

class Solution {
  public:
  int majorityElement(vector<int>& nums){  //time complexity = o(n)  //first sort
     int n=nums.size();
    int freq=0,ans=0;
    for(int i=0;i<n;i++){
      if(freq==0){
        ans=nums[i];
      }
      if(ans==nums[i]){
        freq++;
      }
      else{
        freq--;
      }
    }
    int count=0;
    for(int val:nums){
      if(val==ans){
        count++;
      }
    }
    if(count > n/2) return ans;
    else return -1;

    return ans;
  }
};
int main(){
  Solution s1;
  vector<int>nums={1,1,2,2,1};
  cout<<s1.majorityElement(nums);
  return 0;
}