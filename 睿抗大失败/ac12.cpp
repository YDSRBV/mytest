#include<iostream>
#include<cstring>
#include<cstdio>
#include<algorithm>
using namespace std;

const int N=1010;
int f[N][N],mt[N];
int n,m;
int v[N],w[N];

int main(){
    scanf("%d%d",&n,&m);

    for(int i=1;i<=n;i++){
        cin>>v[i]>>w[i];
    }

    for(int i=n;i>=1;i--){
        scanf("%d%d",&v,&w);
        for(int j=0;j<=m;j++){
            f[i][j]=f[i+1][j];
            if(j>=v[i]) f[i][j]=max(f[i][j],f[i+1][j-v[i]]+w[i]);
            cout<<f[i][j];
        }
        cout<<endl;
    }
    
    int c_m=m;
    for(int i=1;i<=n;i++){
        if (c_m <= 0) break;
        if(c_m>=v[i]&&f[i][c_m]==f[i+1][c_m-v[i]]+w[i]){
            c_m-=v[i];
            cout << i << " ";
        }
    }

   
    return 0;
}

