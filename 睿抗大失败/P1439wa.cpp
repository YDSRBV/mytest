
#include<iostream>
#include<string>
#include<cstdio>
#include<cstring>
#include<algorithm>
using namespace std;

const int N=100005;

int n;
int a[N],b[N];
int m2[N],m1[N];
int dp[N][N];



int dfs(int p,int q){

    if (p>n||q>n) return 0;
    if (dp[p][q]!=-1) return dp[p][q];

    if (a[p]==b[q])return  dp[p][q]=1+dfs(p+1,q+1);
    else return dp[p][q]=max(dfs(p+1,q),dfs(p,q+1));
            
        
    

}

int main(){
    
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>b[i];
    }

    memset(dp, -1, sizeof(dp));
    cout<<dfs(1,1);

    return 0;
}


//空间on解法
// #include<iostream>
// #include<string>
// #include<cstdio>
// #include<cstring>
// #include<algorithm>
// using namespace std;

// const int N=100005;

// int n;
// int a[N],b[N];
// int dp[N];


// int main(){
//     cin>>n;
//     for(int i=1;i<=n;i++){
//         cin>>a[i];
//     }
//     for(int i=1;i<=n;i++){
//         cin>>b[i];
//     }

//     memset(dp, 0, sizeof(dp));

//     for (int i = 1; i <= n; i++) {
//         int pre=dp[0];
//         for (int j = 1; j <= n; j++) {

//             int tmp=dp[j];

//             if (a[i] == b[j]) {
//                 dp[j] = pre + 1;
//             } else {
//                 dp[j] = max(dp[j], dp[j-1]);
//             }

//             pre=tmp;
//         }
//     }
    
//     cout << dp[n] << endl;
//     return 0;

// }
