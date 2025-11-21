#include<iostream>
using namespace std;
int main()
{
   int marks[5] = {90,100,23,56,22};
   int size=5;

   cout<<sizeof(marks)/sizeof(int)<<endl;   //4bytes * 5=20  then 20/4=5

   //pass by reference  - 
   /*
         array is implicitaly pointer - i.e this change is automatically it is original array reflected
         
   */
}
