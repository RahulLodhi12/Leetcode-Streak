class Solution {
public:
    //SAME Logic as LCS Pattern
    //2 Things required:
    //1. s2 is required in reverse order to check palindrome
    //2. Calculate the LCS and LCS.length is the Output.
    int dp[1001][1001];
    int longestPalindromeSubseq(string s1) {
        string s2 = s1;
        reverse(s2.begin(),s2.end());
        int n = s1.length();
        int m = s2.length();
        memset(dp,-1,sizeof(dp));
        return solve(s1,s2,n,m);
    }
    int solve(string& s1, string& s2, int n, int m){
        //base case
        if(n==0 || m==0) return 0;

        //provide
        if(dp[n][m]!=-1) return dp[n][m];

        if(s1[n-1]==s2[m-1]){
            return dp[n][m] = 1 + solve(s1,s2,n-1,m-1);
        }

        int op1 = solve(s1,s2,n,m-1);
        int op2 = solve(s1,s2,n-1,m);

        return dp[n][m] = max(op1,op2);
    }

};