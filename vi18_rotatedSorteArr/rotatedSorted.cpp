#include<iostream>
#include<vector>
using namespace std;

class Solution             //tc= o(log n)
{
  public:
  int search(vector<int> a,int target)
  {
   int st=0,end=a.size()-1;

          while(st<=end)
          {
            int mid=st+(end-st)/2;
            if(a[mid]==target)
            {
                return mid;
            }

            if(a[st]<=a[mid])
            {
                if(a[st]<=target && target<a[mid])
                {
                    end=mid-1;
                }
                else{
                    st=mid+1;
                }
            }
            else{
                if(a[mid]<target && target<=a[end]
                )
                {
                    st=mid+1;
                }
                else{
                    end=mid-1;
                }
            }
          }
          return -1;
    
  }
};

int main()
{
  vector<int> arr={5,1,3};
  int target=3;
  Solution s;
  cout<<s.search(arr,target);
  return 0;
}