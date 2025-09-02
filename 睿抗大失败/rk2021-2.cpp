#include<iostream>
#include<vector>
#include<map>
#include<cmath>
#include<string>
#include<cstdio>
#include<algorithm>
using namespace std;

typedef long long LL;
typedef pair<int,int> PII;

const int N=5010;

int main() {

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    
    int n;
    cin>>n;

    int res_score=0;
    int res_throws=0;
    map<PII,vector<pair<LL,int>>> mp;

    for(int i=0;i<n;i++){
        LL x,y;
        int s;
        cin>>x>>y>>s;
        res_score+=s;

        LL d=x*x+y*y;
    
        int g=abs(__gcd(x,y));
        if(g==0){
            if(x!=0)g=abs(x);
            else if(y!=0)g=abs(y);
            else g==1;
        }
        x/=g;
        y/=g;
        mp[{x,y}].emplace_back(d,s);
    }

    for(auto entry:mp){
        auto v=entry.second;
        sort(v.begin(),v.end());
        
        int m=v.size();
        for(int i=0;i<m;){
            if(v[i].second>1){
                res_throws++;
                i++;
            }else{
                int j=i;
                while(j<m&&v[j].second==1){
                    j++;
                }

                res_throws++;
                i=j;
            }
        }
    }

    cout<<res_score<<' '<<res_throws<<endl;

    return 0;
}