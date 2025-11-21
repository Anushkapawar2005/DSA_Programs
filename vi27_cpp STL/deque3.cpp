#include<iostream>
#include<vector>
#include<list>
#include<deque>
using namespace std;
int main()
{
  /* 
      deque :  double ended queue  - similar to list
      dequeue : pop and deleting element from normal queue
     
difference deque & list:
     list - double linked list
     deque - dynamic arrays , random access d[2]

      deque<int>d={1,2,3};
      1. push_back & push_front
      2. emplace_back & emplace_front  same as push
      3. pop_back& pop_front


      //size,erase,clear,begin,end,rbegin,rend,insert,front,back

      //Sequence container
       1. vector
       2. list
       3. deque


  
  // pair  - utility library , i.e you can write diretly no need to write any library
    pair<int,int>p={3,5}
  */
deque<int> d;
 d.push_back(1);
 d.push_back(2);
 d.push_front(3);
 d.emplace_back(6);
 for(int val:d) {
  cout<<val<<" ";
 }
 cout<<endl;

 cout<<d[2]<<endl;


 //pair
 pair<char,int>p = {'a',5};
 
 cout<<"pair value "<<p.first<< endl;
 cout<<"pair value "<<p.second<<endl;

 //pair of pair
 pair<int,pair<char,int>> p1 = {1,{'b',8}};
 cout<<"pair value "<<p1.first<< endl;//1
 cout<<"pair value "<<p1.second.first<<endl; //b
 cout<<"pair value "<<p1.second.second <<endl; //8

 //pair of vector
 vector<pair<int,int>> vec= {{1,2},{2,3},{3,4}};
vec.push_back({4,5});
vec.emplace_back(4,5);  //in place object create this is differece 

// for(pair<int,int> p : vec) {
 for(auto p : vec) {
  cout<<p.first<<" "<<p.second<<endl;
 }

return 0;
}