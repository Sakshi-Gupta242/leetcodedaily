class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {

        int total = 1 << n;

        vector<int> pre(n, 0);

        // Store dependencies
        for (auto &e : edges) {
            int u = e[0];
            int v = e[1];

            pre[v] |= (1 << u);
        }

        // DP array
        vector<int> dp(total, -1);

        dp[0] = 0;

        // Iterate over all masks
        for (int mask = 0; mask < total; mask++) {

            if (dp[mask] == -1)
                continue;

            // Next position
            int pos = __builtin_popcount(mask) + 1;

            // Try every node
            for (int v = 0; v < n; v++) {

                // Check if node is already processed
                if (mask & (1 << v))
                    continue;

                // Check dependencies
                if ((mask & pre[v]) == pre[v]) {

                    int newMask = mask | (1 << v);

                    int profit = dp[mask] + score[v] * pos;

                    dp[newMask] = max(dp[newMask], profit);
                }
            }
        }

        return dp[total - 1];
    }
};