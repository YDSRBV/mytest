
#include<iostream>
#include<string>
#include<cstdio>
using namespace std;

int main(){
    int n;
    int h[100005],l[100005],r[100005];
    cin>>n;

    for(int i=1;i<=n;i++){
        cin>>h[i];
    }

    l[0]=-1;
    for(int i=1;i<=n;i++){  
        l[i]=max(l[i-1],h[i]);
    }
    r[n+1]=-1;
    for(int i=n;i>=1;i--){  
        r[i]=max(r[i+1],h[i]);
    }

    int ans;
    for(int i=1;i<=n;i++){  
        ans+=min(l[i],r[i])-h[i];

    }
    cout<<ans;

}