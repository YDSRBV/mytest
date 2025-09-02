#include<bits/stdc++.h>

using namespace std;

typedef pair<int,int> PII;
const int N=50010;

int n;
int id[N];
pair<PII,int> cows[N];  // 每头牛：((开始时间, 结束时间), 原始索引)

int main(){
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>cows[i].first.first>>cows[i].first.second;
        cows[i].second=i;
    }
    
    sort(cows,cows+n);
    // 小根堆：存储(结束时间, 畜栏编号)，按结束时间从小到大排序
    priority_queue<PII,vector<PII>,greater<PII>> heap;

    for(int i=0;i<n;i++){
        
        if(heap.empty()||heap.top().first>=cows[i].first.first){
            PII stall={cows[i].first.second,heap.size()};
            id[cows[i].second]=stall.second;
            heap.push(stall);
        }else{
            auto stall=heap.top();
            heap.pop();
            stall.first=cows[i].first.second;
            id[cows[i].second]=stall.second;
            heap.push(stall);
        }
    }

    for(int i=0;i<n;i++){
        cout<<id[i]+1<<endl;
    }

    return 0;
}