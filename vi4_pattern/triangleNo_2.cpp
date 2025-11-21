#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter n: ";
    cin>>n;

    for(int i=0;i<n;i++)
    {
        
        for(int j=0;j<=i;j++)
        //for(int j=1;j<=i+1;j++)
       {
        cout<<j+1<<" ";

       }
       cout<<endl;
    }
}