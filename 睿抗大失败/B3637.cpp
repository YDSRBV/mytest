
#include<iostream>
#include<string>
#include<cstdio>
#include<algorithm>
using namespace std;

const int N=5005;
int n;
int a[N];
int m[N];

int def(int a[],int b){
    
    if (m[b]) return m[b];

    m[b]=1;
    for(int j=1;j<=b;j++){
        if (a[j]<a[b]) m[b]=max(def(a,j)+1,m[b]);
    }
    return m[b];
}

int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }

    int res=0;
    for(int i=1;i<=n;i++){
        res=max(res,def(a,i));
    }

    cout<<res;
    
    return 0;
}