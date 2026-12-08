class Solution {
public:
    int search(vector<int>& nums, int target) {
        int st = 0 , end = (int)nums.size()-1;
        int mid = st + (end-st)/2;
        while(st<=end){
            int mid = st + (end-st)/2;
            if(target==nums[mid]){
                return mid;
             }
            if(target>nums[mid]){
                st=mid+1;
             }
             else{
                end = mid-1;
        }
        }
        return -1;
    }
};