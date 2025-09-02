#include<bits/stdc++.h>
using namespace std;

const int N=7;
int a[7]={8,-1,1,7,4,2,6};

int main(){
    int T;
    cin>>T;

    while(T--){
        int n;
        cin>>n;

        int minwei=n/7;
        int duoyu=n%7;

        if(n<=7){
            cout<<a[duoyu]<<endl;
            continue;
        }

        string ans="";

        if(duoyu==0){
            for(int i=0;i<minwei;i++){
                ans+='8';
            }
        }else if(duoyu==1){
            ans+="10";
            for(int i=0;i<minwei-1;i++){
                ans+='8';
            }
        }else if(duoyu==2){
            ans+="18";
            for(int i=0;i<minwei-1;i++){
                ans+='8';
            }
        }else if(duoyu==3){
            if(minwei==1)ans="22";
            else{
                ans+="200";
                for(int i=0;i<minwei-2;i++){
                ans+='8';
                }
            }
        }else if(duoyu==4){
            ans+="20";
            for(int i=0;i<minwei-1;i++){
                ans+='8';
            }
        }else if(duoyu==5){
            ans+="28";
            for(int i=0;i<minwei-1;i++){
                ans+='8';
            }
        }else if(duoyu==6){
            ans+="68";
            for(int i=0;i<minwei-1;i++){
                ans+='8';
            }
        }

        cout<<ans<<endl;
    }
}