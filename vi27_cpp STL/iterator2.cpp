#include<iostream>
#include<vector>
using namespace std;
int main()
{
  /* 
  iterator same for loop but it access directly memory location
  */
 //forward loop
  vector<int> vec={1,2,3,4,5,6};
  vector<int> :: iterator it;
  for(it=vec.begin();it != vec.end(); it++)
  {
    cout<<*(it)<<" ";
  }
  cout<<endl;

  //backward
  //vector<int>:: reverse_iterator i;  //istead of this line use auto
  //for(i=vec.rbegin();i!=vec.rend();i++)
  for(auto i=vec.rbegin();i!=vec.rend();i++)   //r.rend just pahle begin reverse end        r.rbegin reverse  beging  end
  {
    cout<<*(i)<<" ";
  }
  cout<<endl;
}