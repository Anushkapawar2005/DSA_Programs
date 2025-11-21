#include<iostream>
using namespace std;

class Solution {
public:
    string removeOccurrences(string s, string part) {
        while(s.length()>0 && s.find(part)<s.length()) {
            s.erase(s.find(part),part.length());
        }
        return s;
    }
};

int main()
{
  string s="daabcbaabcbc";
  string part="abc";
  Solution s1;
  
cout<<s1.removeOccurrences(s,part);
  return 0;
}