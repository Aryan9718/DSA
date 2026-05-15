#include <bits/stdc++.h>
using namespace std;

vector<int> read(vector<int> &book, int target) {
    map<int, int> mpp;
    int n = book.size();

    for (int i = 0; i < n; i++) {
        int a = book[i];
        int more = target - a;

        if (mpp.find(more) != mpp.end()) {
            return {mpp[more], i};   // return pair of indices
        }

        mpp[a] = i; // store index
    }

    return {-1, -1}; // if not found
}

// using Pointer

vector<int> read(vector<int>book,int target){
    sort(book.begin(),book.end());
    int n=book.size();
    int left=0,right=n-1;
    while(left<right){
        int sum=book[left]+book[right];
        if(sum==target){
            return {left,right};
        }
        else if(sum<target) left++;
        else{
            right++;
        }
    }
    return 0;
}