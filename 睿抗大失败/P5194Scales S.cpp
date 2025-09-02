#include<bits/stdc++.h>

using namespace std;

const int N=1010;

int n,c;
long long fama[N],sum[N],maxx,ans;


void dfs(int index,long long wight){  //index 选到哪个砝码了
    if(index<1)return;  //没得选

    if(wight+sum[index]<=ans)return;    //即使选了后续所有，也达不到当前的最大值，剪掉

    ans=max(ans,wight); 

    if(wight+sum[index]<=c){
        ans=max(ans,wight+sum[index]);
    }

    dfs(index-1,wight);

    if (wight + fama[index] <= c) {
        dfs(index-1,wight+fama[index]);
    }
    
}

int main(){

    cin>>n>>c;

    for(int i=1;i<=n;i++){
        cin>>fama[i];
        sum[i]=sum[i-1]+fama[i];
        if(fama[i]>c){
            n=i;
            break;
        }
    }

    ans=maxx=0;
    dfs(n,0);

    return 0;
}