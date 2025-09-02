#include<bits/stdc++.h>

using namespace std;

typedef pair<char,char> PCC;


const int N=20,M=110;
char head[N],tail[N];
string st[N];
int wlen[N];
int ans;
int used[N];
int n;

void dfs(int a,int curl){
    ans=max(ans,curl);

    for(int i=1;i<=n;i++){
        if(a==0||(!used[i]&&tail[a]==head[i])){
            
            used[i]++;
            dfs(i,curl+wlen[i]);
            used[i]--;
           
        }
    }
}

int main(){   
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>st[i];
        wlen[i]=st[i].size();
        head[i]=st[i][0];
        tail[i]=st[i][wlen[i]-1];
    }
    memset(used,0,sizeof used);

    dfs(0,0);

    cout<<ans;
    return 0;
}