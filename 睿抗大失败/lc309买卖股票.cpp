// class Solution {
// public:
//     int maxProfit(vector<int>& prices) {
//         int n = prices.size();
//         if (n == 0) return 0;

//         // 状态数组初始化
//         vector<int> hold(n, 0);
//         vector<int> cooldown(n, 0);
//         vector<int> unhold(n, 0);

//         // 初始状态设置
//         hold[0] = -prices[0];   // 第一天买入
//         cooldown[0] = INT_MIN;  // 第一天无法卖出
//         unhold[0] = 0;          // 初始未持有

//         for (int i = 1; i < n; ++i) {
//             unhold[i] = max(unhold[i-1], cooldown[i-1]);
//             cooldown[i] = hold[i-1] + prices[i];
//             hold[i] = max(hold[i-1], unhold[i-1] - prices[i]);
//         }

//         return max(cooldown[n-1], unhold[n-1]);
//     }
// };





// class Solution {
// public:
//     int maxProfit(vector<int>& prices) {
//         const int N=5005;
//         int f[N][3]={0};
        
//         int n=prices.size();
//         f[0][0]=-N;

//         for (int i=1;i<n;i++){
//             f[i][0]=max(f[i-1][0],f[i-1][2]+prices[i]);
//             f[i][1]=f[i-2][2]+prices[i-1];
//             f[i][2]=max(f[i-1][2],f[i-1][0]-prices[i]);
//         }

//         return max(f[n-1][1],f[n-1][0]);

//     }
// }