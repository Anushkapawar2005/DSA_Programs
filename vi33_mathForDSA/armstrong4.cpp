#include<iostream>
using namespace std;


bool isArmstrong(int n)
{
  int copyN=n;
  int sumOfCube=0;

  while (n!=0)
  {
    int rem=n%10;
    sumOfCube=sumOfCube+(rem*rem*rem);
    n=n/10;
  }
  return sumOfCube==copyN;
  
}

int main()
{
  //armstrong num is a number that is equal to the sum of its digits
  int n=111;

  if(isArmstrong(n))
  {
    cout<<"is an armstrong number \n";

  }else{
    cout<<"Not an armstrong number\n";
  }
  return 0;
}