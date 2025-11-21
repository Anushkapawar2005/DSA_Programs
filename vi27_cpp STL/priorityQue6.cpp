#include<iostream>
#include<queue>
using namespace std;
int main()
{
  /*
   //priority queue    : maxHeap & minHeap       : pop elements in sorted order
     it include only queue library

   priority_queue<int> q;
   reverse order queue syntax:-   priority_queue<int,vector<int>,greater<int> q;

   1. push,emplace o(log n)
    2. top  : o(1)
    3. pop  : o(log n)
    4. size
    5. empty
    6. swap
  */

priority_queue<int> q;
  //priority_queue<int, vector<int>,greater<int>> q; //4,10,11    reverse queue
  q.push(4);
  q.push(10);
  q.push(11);

  while (!q.empty())
  {
    cout<<q.top()<<" ";
    q.pop();
  }
  cout<<endl;
  
  return 0;
}