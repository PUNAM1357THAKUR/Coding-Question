#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

int main(){
    int n,target;
    cout<<"Enter the size of arr";cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"Enter the target";cin>>target;
    //brute force approach

    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]+arr[j]==target){
                cout<<i<<" "<<j<<"are the indices whose value's sum is equal to target";
            }
        }
    }

    //optimized approach
    int complement;
    unordered_map<int,int>mp;
    for(int i=0;i<n;i++){
        complement = target-arr[i];
        if(mp.find(complement)!=mp.end()){
            cout<<mp[complement]<<" "<<i;
            return 0;
        }
        mp[arr[i]]=i;

    }

    return 0;
}