#include<iostream>
#include<string>
#include<cstdio>
#include<algorithm>
using namespace std;

const int N=1000005;
char str[N];
int ne[N];

int main(){
    int n;
    scanf("%d",&n);
    scanf("%s",str+1);
    
    for(int i=2,j=0;i<=n;i++){
        while(j&&str[i]!=str[j+1])j=ne[j];
        if(str[i]==str[j])j++;
        ne[i]=j;
    }

    printf("%d",n-ne[n]);
      
}