#include<iostream>
#include<algorithm>  //reverse()
#include<string>
#include<vector>
using namespace std;
class Solution {
public:
    void reverseString(vector<char>& s) {
        int st=0,end=s.size()-1;

        while(st<end)
        {
            swap(s[st++],s[end--]);
        }
    }
};
int main()
{
   vector <char> str={'k','u','k','h','l'};
    Solution s;
    s.reverseString(str);
    for(char ch: str){
      cout<<ch<<endl;
    }

    string str1="hello";
    reverse(str1.begin(),str1.end());
    cout<<str1<<endl;

}