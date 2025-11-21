#include<iostream>
using namespace std;

class Solution {
  public:
  double myFlow(double x,int n){
    if(n==0) return 1.0;  //3^0=1
    if(x==0) return 0.0;  //
    if(x==1) return 1.0;
    if(x==-1 && n%2 == 0) return 1.0;      //pow= n%2
    if(x==-1 && n%2 != 0) return -1.0;

    long binForm=n;

    //for negative pow
   if(n<0){                                 //k  - tc
    x=1/x;
    binForm= -binForm;  //i.e n= -n
   }

    double ans=1;

    while(binForm>0){
      if(binForm%2==1){           
        ans*=x;                         //logn - tc
      }
      x*=x;
      binForm/=2;
    }
    return ans;
  }
};

int main()
{
    double x=3;
    int n=5;          //x^n
    
    Solution s1;
    cout<<"Binary exponential: "<<s1.myFlow(x,n);
  return 0;
}