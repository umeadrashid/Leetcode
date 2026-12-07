class Solution {
public:
    int thirdMax(vector<int>& nums) {
        sort(nums.begin(), nums.end(), greater<int>());   

        vector<int> temp;
        for (int i = 0; i < nums.size(); i++) {         
            if (i == 0 || nums[i] != nums[i - 1]) {      
                temp.push_back(nums[i]);
            }
        }

        if (temp.size() < 3) {
            return temp[0];                              
        }
        return temp[2];                                   
    }
};