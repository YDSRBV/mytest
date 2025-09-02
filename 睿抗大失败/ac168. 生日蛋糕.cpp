#include<bits/stdc++.h>

using namespace std;

const int N=10010;
const int M=25;
int minv[M];
int mins[M];
int n,m;
int ans=INT_MAX;

void dfs(int u,int s,int v,int lastr,int lasth){    //u当前层数，s当前表面积，v当前体积，lastr上一层r，lasth上一层h
    if(v+minv[u]>n)return;  //体积过大
    if(s+mins[u]>=ans)return;   //表面积已经大于之前得出的答案
    if(s+2*(n-v)/lastr>=ans)return; //数学

    if(u==0){   //层数枚举完
        if(v==n)ans=s;
        return;
    }

    for(int r=min(lastr-1,(int)sqrt((n-v-minv[u-1])/u)); r>=u;r--){
        for(int h=min(lasth-1,(n-v-minv[u-1])/r/r);h>=u;h--){
            int t=0;
            if(u==m)t=r*r;
            dfs(u-1,s+2*r*h+t,v+r*r*h,r,h);
        }
    }

}

int main(){
    cin>>n>>m;

    minv[0]=mins[0]=0;  //极端情况下的v和s最小值
    for(int i=1;i<=m;i++){
        minv[i]=minv[i-1]+i*i*i;
        mins[i]=mins[i-1]+2*i*i;
    }

    dfs(m,0,0,INT_MAX,INT_MAX); 

    if(ans==INT_MAX)ans=0;
    cout<<ans<<endl;
    
    return 0;
}