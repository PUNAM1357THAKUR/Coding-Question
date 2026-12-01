#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int n,actual_sum=0;
    cout<<"Enter the value of n : ";
    cin>>n;
    int expected_sum=(n*(n+1))/2;
    vector<int>arr(n);
    for(int i=0;i<n-1;i++){
        cin>>arr[i];
        actual_sum+=arr[i];
    }
    cout<<"Missing_Num : "<<expected_sum-actual_sum;
    
    
    //XOR Logic
    int xor1=0,xor2=0;
    
    for(int i=1;i<=n;i++){
        xor1^=i;
        if(i<=n-1){
            xor2^=arr[i-1];
        }
    }
    cout<<"Missing Num : "<<(xor1^xor2);
    
    return 0;
}