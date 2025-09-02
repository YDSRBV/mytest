#include<bits/stdc++.h>

using namespace std;

const int N=66;
int n;
int a[N],sum,maxlen;
int len;
int cnt;
int used[N];
bool found;

void dfs(int u,int cur,int start){
    if(found)return;
    if(u>cnt){
        cout<<len<<endl;
        found=true;
        return;
    }
    if(cur==len){
        dfs(u+1,0,1);
        return;
    }

    for(int i=start;i<=n;i++){
        if(used[i])continue;
        if(a[i]+cur>len)continue;

        used[i]=1;
        dfs(u,a[i]+cur,i+1);
        used[i]=0;

        if(found)return;

        if(cur==0)return;
        if(cur+a[i]==len)return;
        while(i<n&&a[i]==a[i+1])i++;

    }

}

int main(){
    
    while(cin>>n,n){
        memset(used,0,sizeof used);
        sum=0;
        maxlen=0;
        found=false;

        for(int i=1;i<=n;i++){
            cin>>a[i];
            sum+=a[i];
            maxlen=max(maxlen,a[i]);
        }

        sort(a+1,a+n+1);
        reverse(a+1,a+n+1);
        
        for (int i = maxlen; i <= sum; i++) {
            if (sum % i == 0) {
                len=i;
                cnt=sum/len;
                dfs(1,0,1);

                memset(used, 0, sizeof used);
            }
        }

    }
    return 0;
}