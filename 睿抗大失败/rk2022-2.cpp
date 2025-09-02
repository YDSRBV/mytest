#include<iostream>
#include<cstring>
#include<cstdio>
#include<algorithm>
using namespace std;

const int N=1010;

int med[N],pt[N];

int main(){
    ios::sync_with_stdio(false);
    
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>med[i];
    }

    

    int t=0,k;
    while(m--){
        int tpre=t;
        cin>>t>>k;

        for(int i=1;i<=N;i++){
            if(pt[i]>0)pt[i]=max(-1,pt[i]-t+tpre);
            if(pt[i]==0)pt[i]=-1;
        }

        for(int i=1;i<=k;i++){
            int fymed;
            cin>>fymed;
            if(pt[fymed]==-1)pt[fymed]=med[fymed];
            else cout<<"Don't take "<<fymed<<" at "<<t<<"!"<<endl;
            
        }
    }
}