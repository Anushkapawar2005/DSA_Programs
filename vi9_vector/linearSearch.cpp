#include<iostream>
#include<vector>
using namespace std;
int main()
{
  int size,num;
  vector<int>nums;
  cout<<"Enter size:";
  cin>>size;
  cout<<"Enter array:";
  for(int i=0;i<size;i++)
  {
    cin>>num;
    nums.push_back(num);
  }
  int target;
  cout<<"Enter a target number: ";
  cin>>target;
  for(int i=0;i<nums.size();i++)
  {
    if(nums[i]==target)
    {
      cout<<i;
    }
  }
  return 0;
}