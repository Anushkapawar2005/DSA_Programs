#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
      //O(log m + log n) = O(log(m*n))  //more optimized
    bool searchInRow(vector<vector<int>>& matrix, int target,int row) {    //o(log n)
        int n = matrix[0].size(); 
        int st=0,end=n-1;

        while(st<=end)
        {
            int mid=st+(end-st)/2;

            if(target==matrix[row][mid]) {
                return true;
            }
            else if(target>matrix[row][mid]){
                st=mid+1;
            }
            else {
                end = mid-1;
            }
        }
        return false;
    }
    bool searchMatrix(vector<vector<int>>& matrix, int target) {  //O(log m)
        //BinarySearch on top rows
        int m=matrix.size(),n=matrix[0].size();
        int startRow=0,endRow=m-1;
        while(startRow<=endRow)
        {
            int midRow=startRow+(endRow - startRow)/2;

            if(target>=matrix[midRow][0] && target<= matrix[midRow][n-1])
            {
                //found the row => bs on this row
               return searchInRow(matrix,target,midRow);
            }
            else if(target>=matrix[midRow][n-1]) {
                //down => right
                startRow = midRow+1;
            }
            else {
                //up => left
                endRow = midRow-1;
            }
        }
        return false;
    }
};

int main()
{
  vector<vector<int>>vec={{1,3,5,7},{10,11,16,20},{23,30,34,60}};
  Solution s1;

  int target=3;

if(s1.searchMatrix(vec,target)) {
    cout<<"Element : "<<target<<" found in matrix."<<endl;
}
else {
    cout<<"Element "<<target<<" not found in matrix."<<endl;
}

  return 0;
}