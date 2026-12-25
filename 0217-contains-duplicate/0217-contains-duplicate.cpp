class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int, int> temp;
        for (int i = 0; i < n; i++) {
            int j = nums[i];
            temp[j]++;
        }
        for (auto& p : temp) {
            if (p.second > 1) {
                return true;
            }
        }
        return false;
    }
};