#include<iostream>
#include<vector>
#include<algorithm> //use of sort fun
using namespace std;

class Solution {
  public:
  int majorityElement(vector<int>& nums){  //time complexity = o(nlogn)  //first sort
     int n=nums.size();
    sort(nums.begin(),nums.end());
       int freq=1,ans=nums[0];
       for(int i=0;i<n;i++){
        if(nums[i]==nums[i-1]){
          freq++;
        }
        else{
          freq=1,ans=nums[i];
        }
        if(freq>n/2)
        {
          return ans;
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