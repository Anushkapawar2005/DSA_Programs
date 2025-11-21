#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
//tc = o(n)
//sc = o(n)  

//use slow fast pointer  slow = +1
                 //        fast= +2
                 // tc= o(n) sc= o(1)
    int findDuplicate(vector<int>& arr) {
      //  unordered_set<int> s;    : not use extra space sc=o(1) 
        /*for(int val: arr) {
            if(s.find(val) != s.end()) {
                return val
            }
            s.insert(val);
        }
        return -1;  */

        //use slow fast pointer  slow = +1
                 //        fast= +2
                 // tc= o(n) sc= o(1)
        int slow = arr[0], fast=arr[0];
        do{
            slow = arr[slow]; //-1
            fast = arr[arr[fast]];
        } while(slow != fast );

        slow=arr[0];
        while(slow != fast) {
            slow = arr[slow];
            fast = arr[fast];
        }
        return slow;
    }
};

int main()
{
    vector<int> arr={3,1,3,4,2};
    Solution s1;
   cout<<"Duplicate value : "<<s1.findDuplicate(arr);
   return 0;
}