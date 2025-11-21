#include<iostream>
#include<vector>
using namespace std;


int main()
{
  vector<vector<int>> mat={{1,2,3},{5,6,7,8,10,11},{9,10,11}};

  //rows => mat.size();
  //cols => mat[i].size()  ... 1 row kitne  elements hai

  cout<<mat[0][0]<<endl;
  for(int i=0;i<3;i++)
  {
    for(int j=0;j<3;j++) {
      cout<<mat[i][j]<<" ";
    }
    cout<<endl;
  }


  cout<<"dyanmic 1 row different size : ";

  //rows => mat.size();
  //cols => mat[i].size()  ... 1 row kitne  elements hai
  for(int i=0;i< mat.size();i++)
  {
    for(int j=0;j< mat[i].size();j++) {
      cout<<mat[i][j]<<" ";
    }
    cout<<endl;
  }
  return 0;
}