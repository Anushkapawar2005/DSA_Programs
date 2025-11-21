#include<iostream>
#include<string> //it is option
using namespace std;
int main()
{
    string str1="apna college";    //dynamic in nature => runtime resize
    cout<<str1<<endl;
   // getline(cin,str1);

    str1="hello";
    cout<<str1<<endl;

    char ch[]="apna college";
    //ch="hellow";    //char is not resize this is invalid

    string str2=" shradha";

    cout<<str1+str2<<endl; //concatenation
    cout<<(str1== str2)<<endl;  //comparison
    cout<<(str1< str2)<<endl;

    cout<<str1.length()<<endl;

    //print all char in string
    for(int i=0;i<str1.length();i++)
    {
      cout<<str1[i]<<endl;
    }
  return 0;
}