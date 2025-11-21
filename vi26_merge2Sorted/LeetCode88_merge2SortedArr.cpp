#include<iostream>
#include<vector>
using namespace std;

class Solution {           //tc=o(m+n)      sc=o(1)
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int idx=m+n-1,i=m-1,j=n-1;
        while(i>=0 && j>=0)
        {
            if(nums1[i]>nums2[j])
            {
                nums1[idx]=nums1[i];
                idx--;
                i--;
            }
            else{
                nums1[idx]=nums2[j];
                idx--;
                j--;
            }
        }
        while(j>=0)
        {
            nums1[idx]=nums2[j];
            idx--;
            j--;
        }
       
    }
    
};

int main()
{
  vector<int>arr1={1,2,3,0,0,0};
  vector<int>arr2={4,5,6};
  int m=3;
  int n=3;
  
  Solution s1;
  s1.merge(arr1,m,arr2,n);
    for(int i=0;i<arr1.size();i++)
   {
    cout<<arr1[i]<<" ";
   }
  
   
  return 0;
}