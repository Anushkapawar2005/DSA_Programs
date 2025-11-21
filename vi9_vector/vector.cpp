#include<iostream>
#include<vector>    //STL container
using namespace std;
int main()
{
  /*
  array - fixed size
  vector - resize

  syntax:
  vector<int>vec;
  vector<int>vec={1,2,3};
  vector<int>vec(3,0);        //3 is size of array & 0 is value to store


  *Function vector
  size()
  push_back('a')  - add last value
  pop_back()  - delete last value
  front()  - starting value print
  back() - print last value
  at() - access particular in dext




* Static & dynamic allocation
  static memory allocate - compile time  - inside stack memory
  dynamic memory allocate - execution / run time   - inside heap memory

  vector 2 properties
    -> no of elements
    -> capacity
  */
  

 // vector<char>vec={'a','b','c','d','e','f'};
 // cout<<"Size="<<vec.size()<<endl;
 // vec.push_back('g');
 // vec.pop_back();
  //cout<<"first value="<<vec.front()<<endl;
  //cout<<"last value="<<vec.back()<<endl;
 // cout<<"using at fun"<<vec.at(0)<<endl;

  //for(char val: vec){
   // cout<<val<<endl;
 // }


  vector<int>vec;      //stack me size dounle hoti so size 3 and capacity 4
  vec.push_back(0);  //size=1  capacity=1
  vec.push_back(1);  //size=2  capacity=2
  vec.push_back(2);  //size=3  capacity=4
  vec.push_back(3);  //size=4  capacity=4
  vec.push_back(4);  //size=5  capacity=8

  cout<<"size : "<<vec.size()<<endl;   
  cout<<"capacity : "<<vec.capacity()<<endl;  
  return 0;
}