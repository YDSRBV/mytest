#include<bits/stdc++.h>

const int N=310;

using namespace std;
int n,m;
int dp[N][N];
int s[N];
vector<int> k[N];

void dfs(int root){
    for(int pos:k[root]){
        dfs(pos);
    }

    for(int i=1;i<=m;i++){
        dp[root][i]=s[root];
    }

    for(int pos:k[root]){
        for (int i=m;i>=1;i--){
            for (int j=1;j<i;j++){
                dp[root][i]=max(dp[root][i],dp[root][i-j]+dp[pos][j]);
            }
        }
    }
}


int main(){
    cin>>n>>m;
    m++;
    
    for(int i=1;i<=n;i++){    
        int x;
        cin>>x>>s[i];
        k[x].push_back(i);
    }
    dfs(0);

    cout<<dp[0][m]<<endl;

    return 0;
}