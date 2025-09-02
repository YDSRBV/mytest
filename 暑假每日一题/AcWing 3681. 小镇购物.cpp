#include<bits/stdc++.h>
using namespace std;

const int N=10010,M=20010,K=110;
int n,m,k,s;
int dist[N][K];
int id[N];

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    while((cin>>n>>m>>k>>s)){
        
        for(int i=1;i<=n;i++)
            cin>>id[i];

        vector<vector<int>> adj(n+1);
        for(int i=1;i<=m;i++){
            int u,v;
            cin>>u>>v;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        memset(dist,-1,sizeof dist);

        queue<int>q;
        for(int t=1;t<=k;t++){
            while(!q.empty())q.pop();

            for(int i=1;i<=n;i++){
                if(id[i]==t){
                    dist[i][t]=0;
                    q.push(i);
                }
            }

            while(!q.empty()){
                int u=q.front();
                q.pop();

                for(int i:adj[u]){
                    if(dist[i][t]==-1){
                        dist[i][t]=dist[u][t]+1;
                        q.push(i);
                    }
                }

            }

        }

        for(int i=1;i<=n;i++){
            sort(dist[i]+1,dist[i]+k+1);
                
            int res=0;
            for(int j=1;j<=s;j++) res+=dist[i][j];
            cout<<res<<" ";
        }

        cout<<endl;

    }

    return 0;
}