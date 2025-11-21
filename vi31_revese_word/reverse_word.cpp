#include<iostream>
#include<algorithm>
using namespace std;

class Solution
{
  public:
   string reverseWords(string s) {       //o(n)
    int n=s.length();
    string ans="";

    reverse(s.begin(),s.end());

    for(int i=0;i<n;i++)
    {
      string word="";
      while (i<n && s[i]!=' ')
      {
        word+=s[i];
        i++;
      }
      reverse(word.begin(),word.end());
      if(word.length()>0)
      {
        ans+=" "+word;
      }
    }
     return ans.substr(1);
   }
};

int main()
{
  string str="the blue sky";
  Solution s;
  cout<<s.reverseWords(str);

  return 0;
}