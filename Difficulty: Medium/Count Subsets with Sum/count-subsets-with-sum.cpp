class Solution {
public:
    int perfectSum(vector<int>& arr, int sum) {

        int n = arr.size();

        // With 0 elements, only sum 0 can be formed
        vector<vector<int>> dp(n + 1, vector<int>(sum + 1, 0));

        for (int i = 0; i <= n; i++) {

            for (int j = 0; j <= sum; j++) {
                if(i==0){
                    if(j==0){
                        dp[i][j]=1;
                    }
                    else{
                        dp[i][j]=0;
                    }
                    
                }
                else if (arr[i - 1] <= j) {
                    dp[i][j] = dp[i - 1][j - arr[i - 1]]+dp[i-1][j] ;
                }
                else {
                    dp[i][j] = dp[i - 1][j];
                }
            }
        }

        return dp[n][sum];
    }
};