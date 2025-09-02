
#include<iostream>
#include<string>
#include<cstdio>
using namespace std;

typedef long long LL;

int main(){
    ios::sync_with_stdio(false); 
    int n,m;
    cin>>n>>m;
    LL a[n];
    int que[n];

    for(int i=1;i<=n;i++){
        cin>>a[i];
        a[i]+=a[i-1];
    }

    int l=0,r=0;
    LL res=-1e18;
    que[0]=0;
    for(int i=1;i<=n;i++){
        while(l<=r&&i-que[l]>m)l++;
        res=max(res,a[i]-a[que[l]]);

        while(l<=r&&a[i]<=a[que[r]])r--;          //poppush维护队列单调性                             
        que[++r]=i;      

    }

    cout<<res;
    return 0;

}