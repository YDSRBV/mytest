#include<bits/stdc++.h>

using namespace std;

typedef long long ll;

const int N=35;

ll f[N][N];
int root[N][N];

void printr(int l,int r){
    int k=root[l][r];
    if(l>=r)return;
    cout<<k<<" ";
    printr(l,k-1);
    printr(k+1,r);
}

int main(){
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d",f[i][i]);
        f[i][i-1]=1;
        root[i][i]=i;
    }

    for(int len=2;len<=n;len++){
        for(int i=1;i+len-1<=n;i++){
            int j=i+len-1;
            f[i][j]=f[i+1][j]+f[i][i];
            root[i][j]=i;
            
            for(int k=i+1;k<n;k++){
                if(f[i][j]<f[i][k-1]*f[k+1][j]+f[k][k]){
                    f[i][j]=f[i][k-1]*f[k+1][j]+f[k][k];
                    root[i][j]=k;
                }
            }
        }
    }
    cout<<f[1][n]<<endl;
    printr(1,n);

    return 0;
}