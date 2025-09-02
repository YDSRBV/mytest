#include<iostream>
using namespace std;
int n,k;
int a[52];
bool M[1024];//注意这里得是256*4，因为如果是256，前面计算的四个数之和需//要除以4，而当并不是整除时，会自动取整，将会导致出现错误
int main()
{
    cin>>n>>k;
    for(int i=0;i<n;i++)cin>>a[i];
    for(int i=0;i<n;i++)
        for(int j=i+1;j<n;j++)
            for(int l=j+1;l<n;l++)
                for(int q=l+1;q<n;q++)
                {
                    int sum=(a[i]+a[j]+a[l]+a[q]);
                    M[sum]=true;
                }

    while(k--)
    {
        int m;
        cin>>m;
        bool ch=true;
        for(int i=0;i<m;i++)
        {
            int t;
            cin>>t;
            if(!M[t*4])ch=false;
        }
        if(ch)puts("Yes");
        else puts("No");
    }
    return 0;
}

