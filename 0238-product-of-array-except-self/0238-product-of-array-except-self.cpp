class Solution {
public:
   vector<int> productExceptSelf(std::vector<int>& nums) {
        int n = nums.size();
        vector<int> answer(n, 1);
        int prefix = 1;
        for (int i = 0; i < n; ++i) {
            answer[i] = prefix;
            prefix *= nums[i];
        }

        int suffix = 1;
        for (int i = n - 1; i >= 0; --i) {
            answer[i] *= suffix;
            suffix *= nums[i];
        }

        return answer;
    }
};


//-----------------------------------------------------------


// class Solution {
// public:
//     vector<int> productExceptSelf(vector<int>& nums) {
//         int n = nums.size();
//         int count = 0;
//         for(int i = 0 ; i<n ; i++){
//             if(nums[i]==0){
//                 count++;
//             }
//             if(count>1)
//             break;
            
//         }
//         if(count>1){
//             for(int i = 0 ; i<n ; i++){
//                 nums[i]=0;
//             }
//             return nums;
//         }

//         int product = 1;
//         for(int i = 0 ; i<n ; i++){
//             if(nums[i]==0){
//                 continue;
//             }
//             product *= nums[i];
//         }
//         if(count==0){
//             for(int i = 0 ; i< n ; i++){
//                 nums[i] = product / nums[i];
//             }
//             return nums;
//         }else{
//             for(int i = 0 ; i<n ; i++){
//                 if(nums[i]==0){
//                     nums[i]=product;
//                 }else{
//                     nums[i]=0;
//                 }
//             }
//             return nums;
//         }


//     }
// };
