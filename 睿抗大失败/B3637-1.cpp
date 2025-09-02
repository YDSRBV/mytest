
#include<iostream>
#include<string>
#include<cstdio>
#include<algorithm>
using namespace std;

const int N=5005;
int n;
int a[N];
int m[N];

int def(int a[]){
    
    for(int i=n;i>=1;i--){
        m[i]=1;
        for(int j=i+1;j<=n;j++){
            if(a[j]>a[i]) m[i]=max(m[i],m[j]+1);
        }
    }

    int res = 0;
    for (int i = 1; i <= n; i++) {
        res = max(res, m[i]); 
    }

    return res;

    
}

int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }

    int res;
    res=def(a);

    cout<<res;
    
    return 0;
}