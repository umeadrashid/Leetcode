class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int k = 0;
        for (int i = 0; i < (int)nums.size(); i++) {
            while (i + 1 < (int)nums.size() && nums[i] == nums[i + 1]) {
                i++;
            }
            nums[k] = nums[i];
            k++;
        }
        return k;
    }
};