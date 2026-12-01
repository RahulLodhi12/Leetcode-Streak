class Solution {
public:
    //SAME Logic as LCS Pattern
    //Palindrome Q's - reverse the given string and calculate LCS
    int dp[501][501];
    int minInsertions(string s) {
        string r = s;
        reverse(r.begin(),r.end());
        int n = s.length();
        int m = r.length();
        memset(dp,-1,sizeof(dp));
        int LCS = solve(s,r,n,m);
        return n - LCS;
    }
    int solve(string& s, string& r, int n, int m){
        //base case
        if(n==0 || m==0) return 0;

        //provide
        if(dp[n][m]!=-1) return dp[n][m];

        if(s[n-1]==r[m-1]){
            return 1 + solve(s,r,n-1,m-1);
        }

        int op1 = solve(s,r,n,m-1);
        int op2 = solve(s,r,n-1,m);

        return dp[n][m] = max(op1,op2);
    }
};