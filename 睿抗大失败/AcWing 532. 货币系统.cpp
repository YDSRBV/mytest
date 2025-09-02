#include<bits/stdc++.h>

using namespace std;

const int N=25010;

int main(){
    int T;
    cin>>T;
    while(T--){
        int n;
        cin>>n;

        int v[n+1];
        for(int i=1;i<=n;i++){
            cin>>v[i];
        }

        sort(v+1,v+n+1);
        int maxv=v[n];

        bool dp[N]={false};
        dp[0]=true;
        int cnt=0;
        for(int i=1;i<=n;i++){
            if(!dp[v[i]]){
                for(int j=v[i];j<=maxv;j++){
                    if(dp[j-v[i]]){
                        dp[j]=true;
                    }
                }
                cnt++;
            }

        }
        cout<<cnt<<endl;

    }

    return 0;
}