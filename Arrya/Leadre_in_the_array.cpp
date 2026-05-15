#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int> ans;
    vector<int> arr;
    int n=arr.size();
    int maxi=INT_MIN;
    for(int i = n-1;i>=0;i--){
        if(arr[i]>maxi){
            ans.push_back(arr[i]);
            
        }
        maxi=max(maxi,arr[i]);
    }
    sort(ans.begin(),ans.end());
    int m=ans.size();
    for(int i=0;i<m;i++){
        cout<<i<<" ";
    }

}