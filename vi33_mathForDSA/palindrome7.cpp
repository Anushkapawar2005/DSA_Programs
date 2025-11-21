#include<iostream>
#include<climits>
using namespace std;

class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0) return false;
        int original = x;
       int revNum=0;

       while(x!=0)
       {
        int dig=x%10;
        if(revNum>INT_MAX/10 ||revNum<INT_MIN/10)
        {
            return 0;
        }
        revNum=(revNum*10)+dig;
        x=x/10;
       }

       return original==revNum;
    }
};

int main()
{
  int num=121;
  Solution s;
  cout<<s.isPalindrome(num);

  return 0;
}