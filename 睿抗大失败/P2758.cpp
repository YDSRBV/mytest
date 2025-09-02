#include<iostream>
#include<cstring>
#include<algorithm>
#include<cstdio>
using namespace std;

const int N=2005;

char a[N],b[N];
int f[N][N];

int main(){
    scanf("%s",a+1);
    scanf("%s",b+1);

    int la=strlen(a+1);
    int lb=strlen(b+1);

    for(int i=1;i<=la;i++)
        f[i][0]=i;
    for(int i=1;i<=lb;i++)
        f[0][i]=i;

    for (int i=1;i<=la;i++){
        for (int j=1;j<=lb;j++){
            if(a[i]==b[j])f[i][j]=f[i-1][j-1];
            else f[i][j]=min(min(f[i-1][j],f[i][j-1]),f[i-1][j-1]+1);
        
        }
        
    }

    printf("%d\n",f[la][lb]);

    return 0;
}