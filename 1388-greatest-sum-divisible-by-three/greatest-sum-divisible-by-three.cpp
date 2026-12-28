class Solution {
public:
    //NOTE: 'reminder' need to calculate, instead of 'sum'
    int dp[40001][3];
    int maxSumDivThree(vector<int>& nums) {
        int n=nums.size();
        memset(dp,-1,sizeof(dp));
        return solve(n,nums,0);
    }
    int solve(int n, vector<int>& nums, int rem){
        //base case
        if(n==0){
            if(rem%3==0) return 0;
            return INT_MIN;
        }

        //provide
        if(dp[n][rem]!=-1) return dp[n][rem];

        int take = nums[n-1] + solve(n-1,nums,(rem+nums[n-1])%3);
        int skip = solve(n-1,nums,rem);

        return dp[n][rem] = max(take,skip);
    }
};