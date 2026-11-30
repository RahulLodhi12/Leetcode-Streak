class Solution {
public:
    //Approach 2: Better approach, helped in Edit Distance Q.
    //SAME Logic as LCS Pattern
    int dp[501][501];
    int minDistance(string word1, string word2) {
        int n=word1.length();
        int m=word2.length();
        memset(dp,-1,sizeof(dp));
        return solve(word1,word2,n,m);
    }
    int solve(string& s1, string& s2, int n, int m){
        //base case
        if(n==0) return m;
        if(m==0) return n;

        //provide
        if(dp[n][m]!=-1) return dp[n][m];

        if(s1[n-1]==s2[m-1]){
            return dp[n][m] = solve(s1,s2,n-1,m-1);
        }

        int del1 = 1 + solve(s1,s2,n,m-1);
        int del2 = 1 + solve(s1,s2,n-1,m);

        return dp[n][m] = min(del1,del2);
    }
};