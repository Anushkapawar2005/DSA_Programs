#include<iostream>
using namespace std;
int main()
{
  //pointers: special variables that store address of other variables
    int a=10;
    //cout<<&a;
    int *ptr=&a;
    cout<<ptr<<endl;  //same
    cout<<&a<<endl; //same
    cout<<&ptr<<endl;  //diff


    //pointer to pointer
    float price=10.0;
    float *ptr1=&price;
    float **parPtr= &ptr1;
    float ***ptr3=&parPtr;
    cout<<endl;
    cout<<&ptr1<<endl;   //same
    cout<<parPtr<<endl;  //same
    cout<<endl;
    cout<<&parPtr<<endl;
    cout<<ptr3<<endl;
    
    //* dereference operator - value at address
    cout<<"Dereference: "<<endl;
    cout<<*(&a)<<endl;     //value return
    cout<<*(ptr)<<endl;     //value return same
    cout<<*(parPtr)<<endl;  
    cout<<**(parPtr)<<endl;  //10


   //NULL pointer - A pointer that doesn't point to any location
   int** ptr2=NULL;     //null value dereference nahi karta
  cout<<"Value of null pointer= "<<ptr2<<endl; //carbage value adress hoti hai
   return 0;
}