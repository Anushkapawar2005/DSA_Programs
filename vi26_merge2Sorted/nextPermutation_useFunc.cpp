#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution {
public:
    void nextPermutation(vector<int>& a) {
       next_permutation(a.begin(),a.end());
    }
 };
int main()
{
  vector<int>arr1={1,2,4,5,3};   //piv=4
                              //replace 4 & 5
                              //1,2,5,4,3     then 4,3 increasing order
                              //1,2,5,3,4
  
  Solution s1;
  s1.nextPermutation(arr1);
    for(int i=0;i<arr1.size();i++)
   {
    cout<<arr1[i]<<" ";
   }
  
   
  return 0;
}