
#include<iostream>
#include<string.h>
#include<cstdio>
#include<algorithm>
using namespace std;

typedef unsigned long long ULL; 
const int N=1000005;
char str[N];
int ne[N];
int T=1;

int main(){
    cout<<ne[0];

    int n;
    while(cin>>n,n){
        scanf("%s",str+1);
        
        printf("Test case #%d\n",T++);

        for(int i=2,j=0;i<=n;i++){
            while(j&&str[i]!=str[j+1]) j=ne[j];
            if(str[i]==str[j+1]) j++;
            ne[i]=j;
        }

        for (int i=2;i<=n;i++){
            if(i%(i-ne[i])==0&&ne[i]){
                printf("%d %d\n",i,i/(i-ne[i]));
            }
        }
        cout<<endl;

    }
}