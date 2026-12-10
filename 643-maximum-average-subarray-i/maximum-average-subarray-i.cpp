class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n = nums.size();
        int start = 0;
        int end = k;
        double maxAvg = -DBL_MAX;
        int sum = 0;
        for(int i=start;i<end;i++){sum+=nums[i];}
        while(end<=n){
            double avg = (double)sum/k;
            maxAvg = max(maxAvg, avg);
            if(end == n) break;
            sum-=nums[start];
            sum+=nums[end];
            start++;
            end++;
        }

        return maxAvg;
    }
};