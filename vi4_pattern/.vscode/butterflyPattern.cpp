#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter n: ";
    cin>>n;

    //upper part

    for(int i=0;i<n;i++)
    {
        //star
        for(int j=0;j<=i;j++)
        {
             cout<<"*"<<" ";
        }
        //spaces
        for(int j=0;j<n-i-1;j++)
        {
            cout<<" "<<" ";
        }
        //spaces
        for(int j=0;j<n-i-1;j++)
        {
            cout<<" "<<" ";
        }
        //star
        for(int j=0;j<=i;j++)
        {
            cout<<"*"<<" ";
        }

        cout<<endl;
    }

    //Lower part
    
    for(int i=0;i<n;i++)
    {
        //star
        for(int j=0;j<n-i;j++)
        {
            cout<<"*"<<" ";
        }
        //spaces
        for(int j=0;j<i;j++)
        {
            cout<<" "<<" ";
        }
        for(int j=0;j<i;j++)
        {
            cout<<" "<<" ";
        }
        //star
        for(int j=0;j<n-i;j++)
        {
            cout<<"*"<<" ";
        }
        cout<<endl;
    }
    return 0;
}