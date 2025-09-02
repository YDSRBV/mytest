
#include<iostream>
#include<string>
#include<cstdio>
using namespace std;
void add(int pos,int m,int in);
void del(int d);
//1423

struct T{
    int l,r;
    bool d;
}st[100005]={0};

int n,m;
int k,p,d;

int main(){

    st[0].l = 0;
    st[0].r = 0;
    st[0].d = false;

    cin>>n;
    for(int i=2;i<=n;i++){
        cin>>k>>p;
        add(k,p,i);
    }

    cin>>m;
    for(int i=0;i<m;i++){
        cin>>d;
        del(d);
    }
    
    for(int i=st[0].r; i!=0; i=st[i].r){
        if(st[i].d)cout<<i<<" ";
    }
    return 0;
}

void add(int pos,int m,int in){
    if(m){
        st[in].r=st[pos].r;
        st[in].l=pos;
        st[pos].r=in;
        st[st[in].r].l=in;
    }else{
        st[in].l=st[pos].l;
        st[in].r=pos;
        st[pos].l=in;
        st[st[in].l].r=in;
    }

}

void del(int d){
    if(st[d].d) return;
    st[st[d].l].r=st[d].r;
    st[st[d].r].l=st[d].l;
    st[d].d=true;
}