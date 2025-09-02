
#include<iostream>
#include<string>
#include<cstdio>
#include<algorithm>
using namespace std;

typedef pair<long long,int> pii;

const int max_n=100005;
pii a[max_n];
int l[max_n],r[max_n],pos[max_n];
pii ans[max_n];



int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i].first;
        a[i].second=i;
    }
   
    sort(a+1,a+n+1);

//6875      5678
//2431      4132   
    a[0].first = -3e9 - 1, a[n + 1].first = 3e9 + 1;
    for(int i=1;i<=n;i++){
        l[i]=i-1;r[i]=i+1;
        pos[a[i].second]=i;
    }
    for(int i=n;i>=2;i--){
        int j=pos[i];
        long long lt=abs(a[j].first-a[l[j]].first),rt=abs(a[j].first-a[r[j]].first);
        if(lt<=rt){
            ans[i]={lt,a[l[j]].second};
        }else{
            ans[i]={rt,a[r[j]].second};
        }
        r[l[j]]=r[j];l[r[j]]=l[j];

    }


    for (int i = 2; i <= n; i++) {
        cout<<ans[i].first<<" "<<ans[i].second<<endl;
    }


}