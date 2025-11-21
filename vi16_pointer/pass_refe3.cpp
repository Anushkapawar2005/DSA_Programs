#include<iostream>
using namespace std;

//pass by reference -- 1. through pointers  2. through alias

void changed(int* ptr)
{
  *ptr=20;
}

void changed2(int &b){      //pass by reference using alias
  b=30;
}
int main()
{
  int a=10;
  changed(&a);
  cout<<"Inside main for a : "<<a<<endl;

  int b=25;
  changed2(b);
  cout<<"Inside main for b= "<<b<<endl;
  return 0;
}