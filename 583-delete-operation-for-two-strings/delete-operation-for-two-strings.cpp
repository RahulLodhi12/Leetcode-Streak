class Solution {
public:
    int dp[501][501];
    int minDistance(string word1, string word2) {
        int n=word1.length();
        int m=word2.length();
        memset(dp,-1,sizeof(dp));
        int LCS = solve(word1,word2,n,m);
        int del1 = n - LCS;
        int del2 = m - LCS;
        return del1+del2;
    }
    int solve(string& word1, string& word2, int n, int m){
        //base case
        if(n==0 || m==0) return 0;
        
        //provide
        if(dp[n][m]!=-1) return dp[n][m];

        if(word1[n-1]==word2[m-1]){
            return dp[n][m] = 1 + solve(word1,word2,n-1,m-1);
        }

        int op1 = solve(word1,word2,n,m-1);
        int op2 = solve(word1,word2,n-1,m);
        
        return dp[n][m] = max(op1,op2);
    }
};