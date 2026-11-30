class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        vector<int>freq(nums.size());

        for(int x:nums){
            freq[x]++;
            if(freq[x] > 1){
                return x;
            }
        }

        return 0;
    }
};