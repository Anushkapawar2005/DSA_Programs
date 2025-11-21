#include<iostream>
#include<vector>
using namespace std;
//bitwise operator - xor          //4 1 1
//n^n = 0                        100^001^001
// n^0 = n                        101^001 = 100 = 4
class Solution{
  public:
  int singleNumber(vector<int>& nums)  //& means pass by reference
{
  int ans=0;
  for(int val: nums){
    ans=ans^val;
  }
  return ans;

  }
};
int main()
{
  Solution s;
    vector<int>vec={1,2,2,4,4};
    cout<<s.singleNumber(vec);
    return 0;
}