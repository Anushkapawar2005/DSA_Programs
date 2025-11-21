#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

bool comparitor(pair<int,int> p1,pair<int,int>p2) {  //sorted in second value bases
  if(p1.second<p2.second) return true;
  if(p1.second>p2.second) return false;

  if(p1.first<p2.first) return true;
  else return false;
  
}

int main()
{
  int arr[5]={3,5,1,8,2};
  sort(arr,arr+5);

  for(int val: arr) {
    cout<<val<<" ";
  }
  cout<<endl;

  vector<int>vec={4,1,7,9,10};
  //sort(vec.begin(),vec.end());
 // sort(arr,arr+n,greater<int>());  //reverse order
 sort(vec.begin(),vec.end(),greater<int>());  //descending

   for(int val: vec) {
    cout<<val<<" ";
  }
  cout<<endl;



  vector<pair<int,int>> vector={{3,1},{2,1},{7,1},{5,2}};
  sort(vector.begin(),vector.end());  //sort first value bases
  for(auto p:vector) {
    cout<<p.first<<" "<<p.second<<endl;
  }
 

  //custom comparitor
  sort(vector.begin(),vector.end(),comparitor);  //sort second value bases
  for(auto p:vector) {
    cout<<p.first<<" "<<p.second<<endl;
  }

  //reverse:
  //reverse(vec.begin(),vec.end());
  //reverse(vec.begin()+1,vec.end()+3);

  //next permutation:-
  //next_permutation(v.begin(),v.end());  //you can see next permutatin program

  //prev permutation
 // prev_permutation(s.begin(),s.end());

 //swap,min,max functions
 cout<<max(4,5)<<endl;


 /*
  //Max & min element
  max_element(v.begin(),v.end());
  min_element(v.begin(),v.end());

  //binary search
  binary_search(v.begin(),v.end(),target)

  //count set bits
  _builtin_popcount()    //int ke liye //this is not useful & this is use in gcc compilor
  _builtin_popcountl()  //long int ke liye
  _builtin_popcountll()  //long long int
 */
cout<<*(max_element(vec.begin(),vec.end()))<<endl;

int n=15;
cout<<"builtin count "<<__builtin_popcount(n)<<endl;  //bit me kitne 1 hai
  return 0;
}