
#include<iostream>
#include<cstring>
#include<cstdio>
#include<algorithm>
using namespace std;

const int N=105;
int f[N][N];

int main(){
    int T;
    cin>>T;
    while(T--){
        int x,y;
        scanf("%d%d",&x,&y);

        int a[N][N];
        for (int i=1;i<=x;i++){
            for(int j=1;j<=y;j++){
                scanf("%d",&a[i][j]);
                f[i][j]=a[i][j];
            }
        }

        for (int i=1;i<=x;i++){
            for(int j=1;j<=y;j++){
                f[i][j]+=max(f[i-1][j],f[i][j-1]);
            }
        }

        cout<<f[x][y]<<endl;
    }
}