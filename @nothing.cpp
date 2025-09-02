#include<bits/stdc++.h>

using namespace std;

typedef pair<int,int> PII;

const int N=1000010;
int e[2*N],ne[2*N];
int h[N];
long long dist[N],w[2*N];
int idx;
bool st[N];
int n,m,s;

void add(int a,int b,int c){
    e[idx]=b,w[idx]=c,ne[idx]=h[a],h[a]=idx++;
}

void dijkstra(){
    memset(dist,0x3f,sizeof dist);
    dist[s]=0;
    priority_queue<PII,vector<PII>,greater<PII>>heap;
    heap.push({0,s});

    while(!heap.empty()){
        auto t=heap.top();
        heap.pop();

        int ver=t.first,distance=t.second;
        if(st[ver])continue;
        st[ver]=true;

        for(int i=h[ver];i!=-1;i=ne[i]){
            int j=e[i];
            if(distance+w[i]<dist[j]){
                dist[j]=distance+w[i];
                heap.push({dist[j],j});
            }
        }
    }
}

int main(){
    cin>>n>>m>>s;
    memset(h,-1,sizeof h);

    for(int i=1;i<=n;i++){
        int a,b,c;
        cin>>a>>b>>c;
        add(a,b,c);
    }

    dijkstra();

    for(int i=1;i<=n;i++){
        cout<<dist[i]<<" ";
    }

    return 0;
}