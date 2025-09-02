#include<bits/stdc++.h>

using namespace std;

typedef pair<int,int> PII;

const int N=200,M=1e9;
int flag;
int step;
int n,m;
int x,y;
int g[N][N];
PII ans[N];

void floyd(int k){
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(g[i][k]&&g[k][j]){
                    g[i][j]=true;
                }   
            }
        }
}

bool pd(){
    for(int i=1;i<=n;i++){
        int cnt=0;
        for(int j=1;j<=n;j++)if(g[i][j])cnt++;
        ans[i]={cnt,i};
        for(int j=1;j<=n;j++)if(g[j][i])cnt++;
        if(cnt!=n-1)return false;//不包括自己，所以是n-1
    }
    sort(ans+1,ans+n+1);
    reverse(ans+1,ans+n+1);
    return true;
}

int main(){
    while(cin>>n>>m&&n){
        memset(g, 0, sizeof g);
        flag = step = 0;

        for(int i=1;i<=m;i++){
            char a,t,b;
            cin>>a>>t>>b;
            x=a-'A'+1,y=b-'A'+1;

            if (flag||g[x][y]) continue;

            g[x][y]=true;

            floyd(x);floyd(y);

            bool mdun=g[y][x]; //不初始化会导致下一次循环mdun的初始值是当前的值

            if(mdun){
                flag=1;
                step=i;
            }else if(pd()){
                flag=2;
                step=i;
            }
        }

        if (flag == 0) {
            cout << "Sorted sequence cannot be determined." << endl;
        } else if (flag == 1) {
            cout << "Inconsistency found after " << step << " relations." << endl;
        } else if (flag == 2) {
            cout << "Sorted sequence determined after " << step << " relations: ";
            for(int i=1;i<=n;i++){
                cout<<char(ans[i].second+'A'-1);
            }
            cout<< "." << endl;
        }
    }

    return 0;
}