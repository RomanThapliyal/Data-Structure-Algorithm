class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n = nums.size();
        int start = 0;
        int end = 0;

        vector<int>prefixSum(n+1);
        for(int i=0;i<n;i++){
            prefixSum[i+1] = prefixSum[i] + nums[i]; 
        }

        int minLength = INT_MAX;

        while(start<=end && end<n && start<n){
            int length = end - start + 1;
            if(sumOfSubArray(prefixSum,start,end) >= target){
                minLength = min(minLength,length);
                start++;
            }
            else end++;
        }
        if(minLength == INT_MAX) return 0;
        return minLength;

    }
    int sumOfSubArray(vector<int>&prefixSum,int start, int end){
        return prefixSum[end+1] - prefixSum[start];
    }
};