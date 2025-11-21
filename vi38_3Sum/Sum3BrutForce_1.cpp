#include<iostream>
#include<vector>
using namespace std;

    //unordered ke liye custom hash use karna padta hai - this is difficult - tc=o(1)
    //set me easily unique value store       - tc= o(log n)   but fir bhi set use because easy to solve
   class Solution1 {  // brut force approach use set  
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        //tc = o(n^3 * log(unique trplet))
        //sc = o(unique trp * 2) =o(unique trip)
        int n=nums.size();
        vector<vector<int>> ans;

         set<vector<int>> s;
        for(int i=0;i<n;i++) {
            for(int j=i+1;j<n;j++) {
                for(int k=j+1;k<n;k++)
                {
                    if(nums[i] + nums[j]+nums[k] == 0) {
                        vector<int> trip = {nums[i], nums[j], nums[k]};
                        sort(trip.begin(), trip.end());  //tc= o(1)
                        if(s.find(trip) == s.end()){  //i.e triplet exist nahi karta //tc = log n
                            s.insert(trip);
                            ans.push_back(trip);
                        }

                    }
                }
                return ans;
            }
        }
    }
};

class Solution2 {   //better appr - most optimal use hashing - use set because it's better to store than unsorted
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        //tc = o(n^2 * log(uniqueTriplets))
        //sc = o(uniqueTriplets + n)
        int n=nums.size();
        
       // a + b + c = 0
         set<vector<int>> uniqueTriplets;  //tc = log(uniqueTriplets)
        for(int i=0;i<n;i++) {
            int tar = -nums[i];
            set<int> s;
            for(int j=i+1;j<n;j++) {  //2nd no
                int third = tar - nums[j];  //3rd

                if(s.find(third) != s.end()) {  //triplet is found 3rd no
                    vector<int> trip = {nums[i] , nums[j], third};
                    sort(trip.begin(), trip.end());
                    uniqueTriplets.insert(trip);            
                }
                s.insert(nums[j]);
            }
        }
        vector<vector<int>> ans(uniqueTriplets.begin(),uniqueTriplets.end());
        return ans;
    }
};
int main()
{
// 2 pointer approach - optimal
//tc = o(n log n) -sort     o(n^2) - loops
//tc= o(n log n + n^2 )
//sc = o(unique triplets)
  return 0;
}