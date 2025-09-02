#include<iostream>
#include<cstring>
#include<cstdio>
#include<algorithm>
using namespace std;

const int N=1e5+10;

int main(){
    int n;
    int a[N];
    int f[N][2]={0};

    cin>>n;
    for(int i=1;i<=n;i++)scanf("%d",&a[i]);

    f[0][1]=-N;
    for(int i=1;i<=n;i++){
        f[i][0]=max(f[i-1][0],f[i-1][1]+a[i]);
        f[i][1]=max(f[i-1][1],f[i-1][0]-a[i]);
    }

    cout<<max(f[n][0],f[n][1]);

}



// #include<iostream>
// #include<cstring>
// #include<cstdio>
// #include<algorithm>
// using namespace std;

// const int N=1e5+10;

// int main(){
//     int n;
//     int a[N];

//     cin>>n;
//     for(int i=1;i<=n;i++)scanf("%d",&a[i]);

//     int res=0;
//     for(int i=1;i<=n-1;i++){
//         res+=max(0,a[i+1]-a[i]);
//     }

//     cout<<res;

// }