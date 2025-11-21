#include<iostream>
#include<vector>
#include<list>
using namespace std;
int main()
{
  /* 
      List :  doubly linked list - not randomly access

      list<int>l={1,2,3};
      1. push_back & push_front
      2. emplace_back & emplace_front  same as push
      3. pop_back& pop_front


      //size,erase,clear,begin,end,rbegin,rend,insert,front,back
  */
 list<int> l;
 l.push_back(1);
 l.push_back(2);
 l.push_front(3);
 l.emplace_back(6);
 for(int val:l) {
  cout<<val<<" ";
 }
 cout<<endl;

  return 0;
}