class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();
        int maxsub = INT_MIN;
        int curr = 0;
        for (int i = 0; i < n; i++) {
            curr = max(nums[i], curr + nums[i]); //improveee
            maxsub = max(maxsub, curr);
            // if (curr < 0) {
            //     curr = 0;
            // }
        }
        return maxsub;
    }
};