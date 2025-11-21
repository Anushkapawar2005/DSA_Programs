#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

//2 pointer approach

class Solution{
  public:
  int maxArea(vector<int> &height){   //o(n)
    int maxWater=0;
    int lp=0,rp=height.size()-1;

    while(lp<rp)
    {
      int w=rp-lp;
      int ht=min(height[lp],height[rp]);
      int currWater=w*ht;
      maxWater=max(maxWater,currWater);
      
      height[lp]<height[rp]?lp++:rp--;
    }
        return maxWater;
  }

};

int main()
{
  vector<int> height={1,8,6,2,5,4,8,3,7};
  Solution s1;
  cout<<"MaxWater= "<<s1.maxArea(height);
  return 0;
}
