class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int,int>freq;
        int n = nums.size();
        vector<int>ans;
        for(int x:nums){
            if(freq[x]!=-1){freq[x]++;}
            if(freq[x] > (n/3)){
                ans.push_back(x);
                freq[x] = -1;
            }
        }
        return ans;
    }
};