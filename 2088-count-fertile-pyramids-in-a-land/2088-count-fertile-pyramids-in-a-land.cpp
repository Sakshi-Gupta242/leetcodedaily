class Solution {
public:
     
    int countOneDirection(vector<vector<int>>& grid){
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>> dp = grid;
        int count = 0;

        for(int i = m-2;i>= 0;i--){
            for(int j =1;j<n-1;j++){

                if(grid[i][j] == 1){

                    dp[i][j]= 1+min({
                        dp [i+1][j-1],
                        dp[i+1][j],
                        dp[i+1][j+1]
                    });
                    count += dp[i][j] -1;
                }
            }
        } 
        return count;      
    }
        int countPyramids(vector<vector<int>>& grid) {
            int ans = countOneDirection(grid);

            vector<vector<int>> rev = grid;
            reverse(rev.begin(),rev.end());

            ans+= countOneDirection(rev);

            return ans;
        }
};