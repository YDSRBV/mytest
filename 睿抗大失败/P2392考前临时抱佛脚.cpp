#include<bits/stdc++.h>

using namespace std;

const int N=25;

int s[N],t,mark[100];
int minn,lef,rig;

void search(int x,int y){
    if(x>s[y]){
        minn=min(minn,max(lef,rig));
        return;
    }

    lef+=mark[x];
    search(x+1,y);
    lef-=mark[x];

    rig+=mark[x];
    search(x+1,y);
    rig-=mark[x];
}

int main(){

    int ans=0;

    for(int i=1;i<=4;i++){
        scanf("%d",&s[i]);
    }

    for(int i=1;i<=4;i++){
        lef=rig=0;
        minn=5000;

        for(int j=1;j<=s[i];j++){
            scanf("%d",&mark[j]);
        }
        
        search(1,i);
        ans += minn;
    }

    cout<<ans;
    return 0;
}

// int s[N][N],t;
// int dp[2510];


// int main(){
//     for(int i=1;i<=4;i++){
//         scanf("%d",&s[0][i]);
//     }
//     for(int i=1;i<=4;i++){
//         int sum=0;

//         for(int j=1;j<=s[0][i];j++){
//             scanf("%d",&s[i][j]);
//             sum+=s[i][j];
//         }

//         for (int j=1;j<=s[0][i];j++){
//             for(int k=sum/2;k>=s[i][j];k--){
//                 dp[k]=max(dp[k],dp[k-s[i][j]]+s[i][j]);
//             }
//         }

//         t+=sum-dp[sum/2];

//         for(int j=1;j<=sum/2;j++){
//             dp[j]=0;
//         }
//     }

//     cout<<t;

//     return 0;
// }