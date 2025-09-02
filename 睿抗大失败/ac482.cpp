
#include<iostream>
#include<cstring>
#include<cstdio>
#include<algorithm>
using namespace std;

int n;
int f[105],g[105];

int main(){
    cin>>n;
    
    int a[n+1];
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);
    }

    
    for(int i=1;i<=n;i++){
        f[i]=1;
        for(int j=1;j<i;j++){
            if(a[j]<a[i]) f[i]=max(f[i],f[j]+1);
        }

    }

    for(int i=n;i>=1;i--){
        g[i]=1;
        for(int j=n;j>i;j--){
            if(a[j]<a[i]) g[i]=max(f[i],f[j]+1);
        }
    }

    int ans;
    for(int i=1;i<=n;i++){
        ans=min(ans,n-f[i]-g[i]+1);
    }

    cout<<ans;
    
}