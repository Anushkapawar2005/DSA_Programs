#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

class Solution {  //tc =o(n)    sc= o(n)
public:
    int subarraySum(vector<int>& arr, int k) {
        int n= arr.size();
        int count=0;
        vector<int> prefixSum(n,0);
        prefixSum[0] = arr[0];
        for(int i=1;i<n;i++)   //tc=o(n)
        {
            prefixSum[i] = prefixSum[i-1]+arr[i];
        }

        unordered_map<int,int> m; //ps, freq
        for(int j=0;j<n;j++){        //tc =o(n)
            if(prefixSum[j] == k) count++;
            int val = prefixSum[j] - k;
            if(m.find(val) != m.end()){
                count+=m[val];
            }

            if(m.find(prefixSum[j])== m.end()) {
                m[prefixSum[j]] = 0;
            }
            m[prefixSum[j]]++;
        }
        return count;
    }
};
int main()
{
  vector<int> arr= {1,1,1}; //1,2,3
  int sum = 2;
  Solution s1;
  cout<<"count of subarrays with sum equal to that sum: "<<s1.subarraySum(arr,sum);
  return 0;
}