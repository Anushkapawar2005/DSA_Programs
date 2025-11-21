#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution
{
  public:
  int maxProfit(vector<int> & price)
  {
      int maxprofit=0,bestBuy=price[0];
      for(int i=0; i<price.size();i++){
        if(price[i]>bestBuy){
          maxprofit=max(maxprofit,price[i]-bestBuy);
        }
        bestBuy=min(bestBuy,price[i]);
      }
      return maxprofit;
  }
};

int main()
{
  vector<int>price={7,1,5,2,6,4};
  Solution s1;
  cout<<"Max profit: "<<s1.maxProfit(price);
  return 0;
}