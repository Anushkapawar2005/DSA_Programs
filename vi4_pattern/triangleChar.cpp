#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter n:";
    cin>>n;
    
    for(int i=0;i<n;i++)
    {
        char ch='A';
        for(int j=0;j<i+1;j++)  //j<=i this is also correct
        {
            cout<<ch<<" ";
            ch++;
         }
        
        cout<<endl;
    }
    return 0;
}
