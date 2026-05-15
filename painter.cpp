#include <bits/stdc++.h>
using namespace std;

int countstudents(vector<int>&arr , int pages){
    int student = 1;
    long long pagestudent = 0;
    for(int i = 0 ; i<arr.size();i++){
        if(pagestudent + arr[i]<=pages){
            pagestudent + arr[i];
        }else{
            student +=1;
            pagestudent = arr[i];
        }
    }
    return student;

}
int findpage(vector<int>& arr , int n , int m){
    if(m>n) return -1;
    int low = *max_element(arr.begin(),arr.end());
    int high = accumulate(arr.begin(),arr.end(),0);
    while(low<high){
        int mid = (low+high)/2;
        int student = countstudents(arr,mid);
        if(student>m){
            low = mid + 1;

        }else{
            high = mid -1;

        }
    }
    return low;
}
int largestsubarray(vector<int>a , int k){
    return findpage(a,a.size(),k); 
}