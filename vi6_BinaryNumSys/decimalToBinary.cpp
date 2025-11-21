#include<iostream>
using namespace std;

int decimalToBinary(int decNum){        //32 16 8 4 2 1
    int ans=0,pow=1;                    // to find 36  = 100100

    while (decNum>0)
    {
        int rem=decNum%2;
        decNum/=2;
        ans+=(rem*pow);
        pow=pow*10;      //pow is update 
    }
    return ans;
    
}
int main()
{
    // int decNum;
    // cout<<"Enter a decimal number: ";
    // cin>>decNum;
     
    // cout<<decimalToBinary(decNum);

     for(int i=0;i<=10;i++){
     cout << decimalToBinary(i)<<endl;
     }

    return 0;
}