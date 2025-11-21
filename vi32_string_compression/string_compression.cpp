#include<iostream>
#include<vector>
using namespace std;

class Solution
{
  public:
  int compress(vector<char>& chars) {
    int idx=0,n=chars.size();

    for(int i=0;i<n;i++)
    {
      char ch=chars[i];
      int count=0;

      while (i<n && chars[i]==ch)
      {
         count++;i++;
      }
      if(count==1)
      {
          chars[idx++]=ch;
      }
      else {
        chars[idx++]=ch;
        string str=to_string(count);
        for(char dig:str)
        {
           chars[idx++]=ch;
        }
        
      }
       i--;
      
    }
     chars.resize(idx);
     return idx;
  }
};

int main()
{
  vector<char>ch={'a','a','b','c','c','c'};
  Solution s;
  cout<<s.compress(ch);
  return 0;
}