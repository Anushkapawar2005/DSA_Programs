#include<iostream>
#include<stack>
using namespace std;
int main()
{
  /*
     //stack : last in first out(LIFO)
     stack<int> s;

     1. push,emplace
     2. top
     3. pop
     4. size
     5. empty
     6. swap
       
  */
   stack<int> s;
   s.push(1);
   s.push(2);
   s.push(3);
   cout<<"top : "<<s.top()<<endl;

    stack<int> s2;
   s2.swap(s);
   cout<<"s size:"<<s.size()<<endl;
   cout<<"s2 size:"<<s2.size()<<endl;

  //  while (!s.empty())
  //  {
  //    cout<<s.top()<<" ";
  //    s.pop();
  //  }
  //  cout<<endl;

  
   
 return 0;
}