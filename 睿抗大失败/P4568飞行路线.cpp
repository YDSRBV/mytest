#include<bits/stdc++.h>

using namespace std;

typedef pair<int,int> PII;

const int N=1e4+10;
int n,m,k,s,t;
int p2[2*N],w[2*N],ne[2*N],pr[2*N];
long long dist[N];
bool st[N];
int idx;

void add(int a,int b,int c){
    p2[idx]=b;
    w[idx]=c;
    ne[idx]=pr[a];
    pr[a]=idx++;

}

void dijkstra(){
    memset(dist,0x3f,sizeof dist);
    dist[s]=0;
    priority_queue<PII,vector<PII>,greater<PII>>heap;
    heap.push({0,s});

    while(!heap.empty()){
        auto t=heap.top();
        heap.pop();
        long long distance=t.first;
        int ver=t.second;

        if(st[ver])continue;
        st[ver]=true;

        for(int i=pr[ver];i!=-1;i=ne[i]){
            int j=p2[i];
            if(distance+w[i]<dist[j]){
                dist[j]=distance+w[i];
                heap.push({dist[j],j});
            }
        }

    }
}

int main(){
    memset(pr,-1,sizeof pr);
    cin>>n>>m>>k;
    cin>>s>>t;

    for(int i=1;i<=m;i++){
        int a,b,c;
        cin>>a>>b>>c;

        add(a,b,c);
        add(b,a,c);

        for(int j=1;j<=k;j++){
            add(a+(j-1)*n,b+j*n,0);
            add(b+(j-1)*n,a+j*n,0);
            add(a+j*n,b+j*n,c);
            add(b+j*n,a+j*n,c);
        }        
    }

    dijkstra();

    long long mindis=1e18;
    for(int i=0;i<=k;i++){
        mindis=min(dist[t+i*n],mindis);
    }

    cout<<mindis;

    return 0;
}