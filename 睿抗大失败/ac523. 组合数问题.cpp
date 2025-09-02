#include<bits/stdc++.h>

using namespace std;

const int N=2010;
int c[N][N];
int f[N][N];
int s[N][N];
int n,m;


int main(){
    int t,k;
    cin>>t>>k;

    for(int i=0;i<=N-1;i++){
        // cout<<endl;
        c[i][0]=1;
        for(int j=1;j<=i;j++){
            c[i][j]=(c[i-1][j-1]+c[i-1][j])%k;
            if(c[i][j]==0)s[i][j]=1;
            // cout<<s[i][j]<<" ";
        }
    }

    for(int i=0;i<=N-1;i++){
        // cout<<endl;
        for(int j=0;j<=N-1;j++){
            if(i)s[i][j]+=s[i-1][j];
            if(j)s[i][j]+=s[i][j-1];
            if(i&&j)s[i][j]-=s[i-1][j-1];
            // cout<<s[i][j]<<" ";
        }
    }

    while(t--){
        cin>>n>>m;
        cout<<s[n][m]<<endl;
    }

    return 0;
}