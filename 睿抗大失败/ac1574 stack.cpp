
#include<iostream>
#include<string>
#include<cstdio>
#include<stack>
#include<algorithm>
using namespace std;

int main(){
    ios::sync_with_stdio(false);

    int h[100005];
    int n;
    int sum;
    cin>>n;
    stack<int> st;

    h[0]=h[n+1]=-1;
    for (int i=1;i<=n;i++){
        cin>>h[i];
        while(!st.empty()&&h[i]>=h[st.top()]){
            int nowh=h[st.top()];
            st.pop();
            if(!st.empty()){
                int hh = min(h[i],h[st.top()])-nowh;
                int ww=i-st.top()-1;
                sum+=hh*ww;
            }    
        }

        st.push(i);
    }

    cout<<sum;
    return 0;
    
}