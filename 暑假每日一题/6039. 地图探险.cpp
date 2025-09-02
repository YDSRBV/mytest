#include<bits/stdc++.h>
using namespace std;

const int N=1010;
int d;
int n,m,k;
int sx,sy,sd;
char a[N][N];
int ans;

int main(){
    int T;
    cin>>T;
    while(T--){
        ans=1;
        cin>>n>>m>>k;
        cin>>sx>>sy>>sd;

        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                cin>>a[i][j];
            }
        }

        while(k--){
            if(sd==0){
                sy++;
                if(sy>m || sy<0 || a[sx][sy]=='x'){
                    sy--;
                    sd=(sd+1)%4;
                    continue;
                }
                cout<<a[sx][sy]<<" ";
                ans++;
            }else if(sd==1){
                sx++;
                if(sx>n || sx<0 || a[sx][sy]=='x'){
                    sx--;
                    sd=(sd+1)%4;
                    continue;
                }
                cout<<a[sx][sy]<<" ";
                ans++;
            }else if(sd==2){
                sy--;
                if(sy>m || sy<0 || a[sx][sy]=='x'){
                    sy++;
                    sd=(sd+1)%4;
                    continue;
                }
                cout<<a[sx][sy]<<" ";
                ans++;
            }else if(sd==3){
                sx--;
                if(sx>m || sx<0 || a[sx][sy]=='x'){
                    sx++;
                    sd=(sd+1)%4;
                    continue;
                }
                cout<<a[sx][sy]<<" ";
                ans++;
            }
            

        }
        cout<<ans<<endl;
    }
}