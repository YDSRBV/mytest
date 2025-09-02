#include<iostream>
#include<cstring>
#include<cstdio>
#include<algorithm>
using namespace std;

const int N=1e5+10,K=105;
int f[N][K][2]={0};

int main(){
    int n,k;
    cin>>n>>k;
    
    int a[n+1];
    for (int i=1;i<=n;i++){
        cin>>a[i];
    }
    
    memset(f,-0x3f,sizeof f);
    f[0][0][0]=0;

    for(int i=1;i<=n;i++){
        for(int j=0;j<=k;j++){
            f[i][j][0] = f[i - 1][j][0];
            if (j) f[i][j][0]=max(f[i][j][0],f[i-1][j-1][1]+a[i]);  
            f[i][j][1]=max(f[i-1][j][0]-a[i],f[i-1][j][1]);  
        }    
    }
    
    int res=0;
    for (int j = 0; j <= k; ++ j) res = max(res, f[n][j][0]);
    cout << res;
    return 0;
}
