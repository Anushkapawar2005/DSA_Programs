#include<iostream>
using namespace std;
class Solution {
public:
    int fib(int n) {
        if(n==0 || n==1)       //tc = o(2^n)
        {
            return n;
        }
        return fib(n-1)+fib(n-2);
    }
};
int main()
{
  Solution s1;
  cout<<s1.fib(10);
  return 0;
}