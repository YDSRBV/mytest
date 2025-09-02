#include<bits/stdc++.h>

using namespace std;

const int N=1010;
int st[N][N];
int see[N][N];
int n;
int ans;

int main(){
    int c;
    cin>>c;
    int ti=c;

    while(ti--){
        cin>>n;
        ans=0;
        memset(st,0,sizeof st);
        
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(!st[i][j]){
                    for(int k=2;k*i<=n&&k*j<=n;k++){
                        st[k*i][k*j]=1;
                    }
                }
            }
        }
        
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                see[i][j]=see[i-1][j]+see[i][j-1]-see[i-1][j-1]+st[i][j];
            }
        }
        
        
        
        cout<<c-ti<<" "<<n<<" "<<see[n][n]+2<<endl;
    }

    return 0;
}
