class Solution {
public:
    int dp[101][10001];
    bool isSubsequence(string s, string t) {
        int n=s.length();
        int m=t.length();
        memset(dp,-1,sizeof(dp));
        return solve(s,t,n,m)==n;
    }
    int solve(string& s, string& t, int n, int m){
        //base case
        if(n==0 || m==0) return 0;

        //provide
        if(dp[n][m]!=-1) return dp[n][m];

        if(s[n-1]==t[m-1]){
            return 1 + solve(s,t,n-1,m-1);
        }

        int op1 = solve(s,t,n,m-1);
        int op2 = solve(s,t,n-1,m);

        return dp[n][m] = max(op1,op2);
    }
};