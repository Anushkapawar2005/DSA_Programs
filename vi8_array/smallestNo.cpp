#include<iostream>
using namespace std;
int main()
{
  int nums[]= {13, 54,13,-15,58,94};

  int size=6;
  int smallest= INT16_MAX;          
  int largest= INT16_MIN;
  //int smallest = 0;
  for(int i=0;i<size;i++)
  {
    if(nums[i]<smallest)
    {
      smallest=nums[i];
      
    }
    largest = max(nums[i],largest);
    //smallest = min(nums[i],smallest);  //this is same as if logic because use function
  }
  cout<<"Small number is: "<<smallest<<endl;
  cout<<"largest number is: "<<largest<<endl;
  return 0;
}