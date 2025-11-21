#include<iostream>
using namespace std;
int main()
{
    int i,j,n;
    cout<<"Enter n:";
    cin>>n;
    for(i=1;i<=n;i++)
//    for(i=0;i<n;i++)
    {
        for(j=1;j<=n;j++)
    //   for(j=0;j<=n-1;n;j++)
        {
            cout<<j<<" ";
            //cout<<"*"<<" ";
        }
        cout<<endl;
    }
    return 0;
}