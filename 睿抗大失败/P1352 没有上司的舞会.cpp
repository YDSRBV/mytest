#include<bits/stdc++.h>

using namespace std;

const int N=6010;
int h[N];
int s_a[N]={0};                 //i节点子节点数量
vector<int> son[N];                //i节点的第j个子节点
int f[N][2];                    //i节点是否选择

void dp(int u){
    f[u][0]=0;
    f[u][1]=h[u];
    for(int i=0;i<son[u].size();i++){
        int ason=son[u][i];
        dp(ason);
        f[u][0]+=max(f[ason][1],f[ason][0]);
        f[u][1]+=f[ason][0];    
    }
}

int main(){
    int n;
    cin>>n;

    for(int i=1;i<=n;i++)cin>>h[i];

    int fu[n+1];
    memset(fu, 0, sizeof(fu));
    for(int i=1;i<=n-1;i++){
        int x,y;
        cin>>x>>y;

        son[y].push_back(x);
        fu[x]=1;
    }

    int resfu=0;
    for(int i=1;i<=n;i++){
        if(fu[i]==0){
            resfu=i;
            break;
        }
    }

    dp(resfu);

    cout<<max(f[resfu][0],f[resfu][1])<<endl;
    
    return 0;
}