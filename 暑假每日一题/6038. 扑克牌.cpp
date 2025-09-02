#include<bits/stdc++.h>
using namespace std;

const int N=20;

int main(){
    int n;
    cin>>n;

    bool have[5][N]={false};
    int have_n=0;
    for(int i=1;i<=n;i++){
        string s;
        cin>>s;

        int a;
        if(s[0]=='D')a=1;
        if(s[0]=='C')a=2;
        if(s[0]=='H')a=3;
        if(s[0]=='S')a=4;

        int b;
        if(s[1]=='A')b=1;
        if(s[1]=='2')b=2;
        if(s[1]=='3')b=3;
        if(s[1]=='4')b=4;
        if(s[1]=='5')b=5;
        if(s[1]=='6')b=6;
        if(s[1]=='7')b=7;
        if(s[1]=='8')b=8;
        if(s[1]=='9')b=9;
        if(s[1]=='T')b=10;
        if(s[1]=='J')b=11;
        if(s[1]=='Q')b=12;
        if(s[1]=='K')b=13;

        if(!have[a][b]){
            have[a][b]=true;
            have_n++;
        }
    }

    cout<<52-have_n<<endl;

    return 0;
}