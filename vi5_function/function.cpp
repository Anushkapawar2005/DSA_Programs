#include<iostream>
using namespace std;

//redundancy : unessary repeatation in the code

/*Function memory : 2 types
1.Stack : static allcation ke liye use
2.Heap : Dynamic allocation ke liye use
*/

//Que. calculate nCr binomial coefficient for n & r  
//nCr= n!/r!(n!-r!)

int factorial(int n){
    int fact=1;
    for(int i=1;i<=n;i++){
        fact*=i;
    }
    return fact;
}
int nCr(int n,int r){
    int fact_n=factorial(n);
    int fact_r=factorial(r);
    int fact_n_r=factorial(n-r);

    return fact_n / (fact_r*fact_n_r);
}
int main()
{
    int n,r;
    cout<<"Enter n: ";
    cin>>n;
    cout<<"Enter r: ";
    cin>>r;
    cout<<"Binomial nCr: "<<nCr(n,r)<<endl;
 return 0;
}