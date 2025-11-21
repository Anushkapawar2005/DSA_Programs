#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& arr, int tar) {
        unordered_map<int, int>m;
       vector<int> ans;
       for(int i=0;i<arr.size();i++)
       {
        int first=arr[i];
        int sec=tar-first;

        if(m.find(sec) != m.end()) {
            ans.push_back(i);
            ans.push_back(m[sec]);
            break;
        }
        m[first]=i;
       }

        return ans;
    }
};

int main()
{
  //brut force o(n^2)
  //better approach o(nlogn) - sort -two pointer appr 2n step o(n) largest tc = o(n log n)
  //most optimized - o(n)

  vector<int>arr ={ 2,7,11,15};
  int tar=9;
  Solution s1;
  
  vector<int> res= s1.twoSum(arr,tar);
  if(!res.empty()) {
    cout<<"Indices: ";
  for(int idx : res) {
    cout<<idx<<" ";
  }
  cout<<endl;
  cout<<"values: "<<arr[res[0]]<<" + "<<arr[res[1]]<<" = "<<tar<<endl;
  } else {
    cout<<"no pair found"<<endl;
  }
  return 0;
}