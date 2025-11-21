#include<iostream>
#include<set>
#include<unordered_set>
using namespace std;
int main()
{
  /*
      //set:   unique values are stored sorted order
         It include set library

       set<int> s;
       
       //tc = o(log n)
      1. Insert,emplae
      2. count
      3. erase
      4. find  // return iterator of found
      5. size,empty,erase
       //not use normally
       6. lower_bound(4) : it returns value min 4 or near by value : shoud not be less
       7. upper_bond(5) : it returns  : should greater than key


       //other setd
       1. multi set : multiset<int> s;   //duplicate value stored

       2.unordered set :       randomly stored
        It includes unordered_set library
        unorderd_set<int> s;  //tc: o(1)    rare cases: o(n) 
  */

 set<int> s;
  s.insert(1);
  s.insert(2);
  s.insert(3);
  s.insert(4);
  s.insert(6);

  //duplicate values are not stored : ignore duplicate
   s.insert(1);
   s.insert(2);

  cout<<"Lower bond = "<<*(s.lower_bound(4))<<endl;
  cout<<"Lower bond = "<<*(s.upper_bound(4))<<endl;

  for(auto val : s)
  {
    cout<<val<<" ";
  }
  cout<<endl;
  return 0;
}