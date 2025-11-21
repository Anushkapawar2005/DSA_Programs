#include<iostream>
#include<vector>
using namespace std;
//this is mountain array and find peak(hill-top element)
class Solution {
public:
    int peakIndexInMountainArray(vector<int>& a) {
        int st=1 ,end=a.size()-2;                       //tc=o(log n)

        while(st<=end) {
            int mid=st+(end-st)/2;

            if(a[mid-1]<a[mid] && a[mid]>a[mid+1]){
                return mid;
            }
            else if(a[mid-1]<a[mid]){  //right
                st=mid+1;
            }
            else{     //left
                end=mid-1;
            }
        }
        return -1;
    }
};
int main()
{
  vector<int>arr={0,3,8,9,5,2};  //3 index= 9
  Solution s;
  cout<<s.peakIndexInMountainArray(arr);
  return 0;
}