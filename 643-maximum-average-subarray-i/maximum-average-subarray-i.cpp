class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n=nums.size();
        int i=0,j=0,sum=0;
        double maxi=-10001;
        while(j<n){
            sum+=nums[j];
            if(j-i+1==k){
                double avg = (double)sum/k;
                maxi = max(maxi,avg);
                sum-=nums[i];
                i++;
            }
            j++;
        }
        return maxi;
    }
};