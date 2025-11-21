#include<iostream>
#include<vector>
using namespace std;
int main()
{
//cpp STL : Standard template Library
/*
1. containers 
2. Iterators 
3. Algorithm 
4. Funtors

1. Container
 
   a)vector  : dyanamic / resize
   vector<int> vec={1,2};
   vector<int> vec=(3,10);    3 size ka vector and every value 10
   vector<int> vec2(vect);
   
   //o(1) - tc
      1 size & capacity
      2 push_back & pop_back
      3 emplace_bock   : same as push_back
      4 at() or []     access value same as vec[1]
      5 front & bock

 //o(n) - tc
      1 erase         - size change but capasity same
      2 insert         -vec.insert(pos,value)
      3 clear          -all vec clear - vec.clear()
      4 empty          - check vec empty or not - vec.empty() - print 1
    

2. Iterators
    a) vec.begin
    b)vec.end - garbage value not n-1 - next value n-1

*/

vector<int> vec;
vec.push_back(4);
vec.push_back(3);
vec.push_back(3);
vec.push_back(7);
vec.push_back(7);

cout<<vec.size()<<endl;
cout<<vec.capacity()<<endl;

cout<<"value at 1"<<vec[1]<<endl;
cout<<"value at 1"<<vec.at(1)<<endl;  

cout<<"front"<<vec.front()<<endl;
cout<<"back"<<vec.back()<<endl;


//dyanamic processing - tabulation dp[] []  this syntax is advance dsa
vector<int> vector(3,10);
for(int val:vector)
{
  cout<<val<<" ";
}
cout<<endl;

vector.erase(vector.begin());
//vector.erase(vector.begin() + 2);
//vector.erase(vector.begin() + 1,vector.begin() + 3);
for(int val:vector)
{
  cout<<val<<" ";
}
cout<<endl;

vector.insert(vector.begin()+2,100);
for(int val:vector)
{
  cout<<val<<" ";
}
cout<<endl;

//vector.clear()
  return 0;
}