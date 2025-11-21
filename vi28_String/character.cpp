#include<iostream>
#include<cstring>
using namespace std;
int main()
{
  char str[] = {'a','b','c','d','\0'}; // \0 = value 0 - 1 byte  - this is end and valid string
  cout<<str<<endl; //abcd
  cout<<strlen(str)<<endl; //abcd
  
  char strin[]="hellow";

  char string[12];
  cout<<"Enter character array: ";  
  //cin>>str;             //after space ingnore word e.g hello world
  cin.getline(string,100);    //after space also get the input
  //syntax: cin.getline(str,size,delimiter)   //delimiter stop the get input
  //cin.getline(string,100,'$');

 // cout<<"Output : "<<string<<endl;

 //character print 
 for(char ch : string) {
  cout<<ch<<" ";
 }
 cout<<endl;


 char ch[] = "apna college";
 int len=0;
 for(int i=0;i<str[i]!= '\0';i++)
 {
  len++;
 }
 cout<<"length of string: "<<len<<endl;
  return 0;
}