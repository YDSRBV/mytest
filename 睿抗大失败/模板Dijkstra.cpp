#include<bits/stdc++.h>

using namespace std;

typedef pair<int,int> PII;

const int N=1000010,M=1e9+10;
int e[N*2],ne[N*2],h[N];
long long w[2*N],idx;
long long dist[N];
int n,m,s;
bool st[N];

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

        int ver=t.second,distance=t.first;
        if(st[ver])continue;
        st[ver]=true;
        
        for(int i=h[ver];i!=-1;i=ne[i]){
            int j=e[i];
            if(dist[j]>distance+w[i]){
                dist[j]=distance+w[i];
                heap.push({dist[j],j});
            }
        }
    }

}

int main(){
    cin>>n>>m>>s;
    int a,b,c;
    memset(h,-1,sizeof h);
    
    for(int i=0;i<m;i++){
        cin>>a>>b>>c;
        add(a,b,c);
    }

    dijkstra();

    for(int i=1;i<=n;i++){
        cout<<dist[i]<<" ";
    }
    
    return 0;
}
