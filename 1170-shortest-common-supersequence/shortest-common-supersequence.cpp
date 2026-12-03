class Solution {
public:
    string shortestCommonSupersequence(string str1, string str2) {
        int n=str1.length();
        int m=str2.length();
        int dp[n+1][m+1];
        //Initialization
        for(int i=0;i<n+1;i++){
            for(int j=0;j<m+1;j++){
                if(i==0 || j==0) dp[i][j]=0;
            }
        }

        //Tabulation
        for(int i=1;i<n+1;i++){
            for(int j=1;j<m+1;j++){
                if(str1[i-1]==str2[j-1]){
                    dp[i][j] = 1 + dp[i-1][j-1];
                }
                else{
                    dp[i][j] = max(dp[i][j-1],dp[i-1][j]);
                    // dp[i][j] = 0;
                }
            }
        }

        string res="";
        int i=n,j=m;
        while(i>0 and j>0){
            if(str1[i-1]==str2[j-1]){
                res+=str1[i-1];
                i--;
                j--;
            }
            else{
                if(dp[i][j-1]>dp[i-1][j]){
                    res+=str2[j-1];
                    j--;
                }           
                else{
                    res+=str1[i-1];
                    i--;
                }
            }
        }

        //Remaining part E.g. s1="ac" s2="" O/P: "ac"
        while(i>0){
            res+=str1[i-1];
            i--;
        }

        while(j>0){
            res+=str2[j-1];
            j--;
        }

        reverse(res.begin(),res.end());

        return res;
    }
};