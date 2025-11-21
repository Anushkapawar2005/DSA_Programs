#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
    int singleNonDuplicate(vector<int>& a) {
        int n=a.size();

        if(n==1) return a[0];

        int st=0,end=n-1;
        while(st<=end)
        {
            int mid=st+(end-st)/2;

            if(mid==0 && a[0]!=a[1]) return a[mid];
            if(a[mid]==n-1 && a[n-1] != a[n-2]) return a[mid];
            
            if(a[mid-1] != a[mid] && a[mid]!=a[mid+1]) return a[mid];

            if(mid%2==0){    //even
                if(a[mid-1]==a[mid]){   //left
                    end=mid-1;
                }
                else{       //right
                    st=mid+1;
                }
            } else{  //odd
                if(a[mid-1]==a[mid]){  //right
                    st=mid+1;
                }
                else{
                    end=mid-1;   //left
                }
            }
        }
        return -1;
    }
};

int main()
{
  vector<int>nums={1,1,2,3,3,4,4,8,8};
  
  Solution s;
 cout<<s.singleNonDuplicate(nums)<<endl;

 vector<int>arr={3,3,7,7,10,11,11};
 cout<<s.singleNonDuplicate(arr)<<endl;

  return 0;
}