#include<iostream>
#include<cstring>
#include<cstdio>
#include<algorithm>
#include<bits/stdc++.h>
using namespace std;




int main(){
    ios::sync_with_stdio(false);  //加速cin和cout的读入
    cin.tie(0);
  
    int a;
    scanf("%d",&a);
    string n="hello mother好的fuck";
    cout<<n<<a;
    return 0;
    
}

int Read(){
    int x=0;char c=getchar();
    while(!isdigit(c))
    {
        c=getchar();
    }
    while(isdigit(c))
    {
        x=x*10+(c^48);
        c=getchar();
    }
    return x;
}
  