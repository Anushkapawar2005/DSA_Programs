#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution{
  public:
  int maxArea(vector<int> &height){
    int maxWater=0;

    for(int i=0;i<height.size();i++){     //o(n^2)
      for(int j=i+1;j<height.size();j++){
        int w=j-i;
        int ht=min(height[i],height[j]);
        int currWater=w*ht;
        maxWater=max(maxWater,currWater);
      }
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
