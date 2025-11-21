#include<iostream>
#include<queue>
using namespace std;
int main()
{
  /*
    //Queue : FIFO
       queue<int>q;
      
    1. push,emplace
    2. front
    3. pop
    4. size
    5. empty
    6. swap
  */
 queue<int> q;
   q.push(1);
   q.push(2);
   q.push(3);
   
   while (!q.empty())
   {
    cout<<q.front()<<" ";
    q.pop();
   }
   cout<<endl;
   

  return 0;
}