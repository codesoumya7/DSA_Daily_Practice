class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int n=nums.size();
        long s=0;
        
        
        for(int i =0;i<n;i++){
            s=s+nums[i];

        }
        
        long sum=s/2;
        int dp[n+1][sum+1];
        if(s%2!=0){
            return false;
        }

        else{
            
            for(int i=0;i<=n;i++){
                for(int j=0;j<=sum;j++){
                    if (i==0){
                        dp[i][j]=false;
                    }
                    else if(j==0){
                        dp[i][j]=true;
                    }
            
                    else if(nums[i-1]<=j){
                        dp[i][j]=dp[i-1][j-nums[i-1]]||dp[i-1][j];
                    }
                    else{
                        dp[i][j]=dp[i-1][j];
                    }       
                }
            }
                
        }
    return dp[n][sum];
        
    }
};

