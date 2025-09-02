#include<bits/stdc++.h>

using namespace std;

typedef pair<int,int> PII;

const int N=110;
char a[N][N];
int xlong,ylong;
int startx,starty;
int res=0;
int dist[N][N];

int bfs(){
    memset(dist,-1,sizeof dist);
    queue<PII>q;
    q.push({starty,startx});
    dist[starty][startx]=0;

    while(!q.empty()){
        auto t=q.front();
        int x=t.first,y=t.second;
        q.pop();

        for(int i=x-1;i<=x+1;i++){
            for(int j=y-1;j<=y+1;j++){
                if(i==x&&j==y)continue;
                if(i>ylong||i<1||j>xlong||j<1)continue;
                if(a[i][j]=='*'||dist[i][j]!=-1)continue;
                q.push({i,j});
                dist[i][j]=dist[x][y]+1;
                res=max(res,dist[i][j]);
                
            }
        }

    }
    return res;

}

int main(){
    cin>>xlong>>ylong;
    cin>>startx>>starty;
    starty=ylong-starty+1;

    for(int i=1;i<=ylong;i++){
        for(int j=1;j<=xlong;j++){
            cin>>a[i][j];
        }
    }
    
    cout<<bfs()<<endl;

    return 0;
}