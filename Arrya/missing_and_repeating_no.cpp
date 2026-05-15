#include<bits/stdc++.h>
using namespace std;

vector<int> missing(vector<int>a){
    int n = a.size();
    int hash[n+1]={0};
    for(int i = 0 ; i<n ; i++){
        hash[a[i]]++;

    }
    int repeating = -1 , missing = -1;
    for(int i = 1; i< n; i++){
        if(hash[i]==2){
            repeating = i;

        }else if (hash[i]==0){
            missing = i;
        }
        if(repeating != -1 && missing != -1)break;
    }
    return {repeating,missing};
}

// Seconnd Approach (mathematic)

vector<int> repeating(vector<int> b){
    long long n = b.size();
    long long SN=(n*(n+1))/2;
    long long S2N=(n*(n+1)*(2*n+1))/6;
    long long S=0,S2=0;
    for(int i =0;i<n;i++){
        S+=b[i];
        S2 +=(long long)b[i]*(long long)b[i];
    }
    long long val1=S-SN;
    long long val2=S2-S2N;
    val2=val2/val1;
    long long x= (val1+val2)/2;
    long long y=x-val1;
    return{(int)x,(int)y};
}