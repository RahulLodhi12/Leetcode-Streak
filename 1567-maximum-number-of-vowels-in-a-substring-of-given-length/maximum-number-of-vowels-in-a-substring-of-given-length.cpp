class Solution {
public:
    int maxVowels(string s, int k) {
        int n=s.length();
        int i=0,j=0,maxi=0,cnt=0;
        while(j<n){
            char ch = s[j];
            if(ch=='a' or ch=='e' or ch=='i' or ch=='o' or ch=='u'){
                cnt++;
            }

            if(j-i+1==k){
                maxi = max(maxi,cnt);
                char c = s[i];
                if(c=='a' or c=='e' or c=='i' or c=='o' or c=='u'){
                    cnt--;
                }
                i++;
            }
            j++;
        }
        return maxi;
    }
};