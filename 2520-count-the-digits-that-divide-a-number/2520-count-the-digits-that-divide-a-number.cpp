class Solution {
public:
    int countDigits(int num) {
        int original = num;
        int count = 0;
        while(original>0){
           int lastdig = original % 10;
           if(num%lastdig==0){
            count++;
           }
           original = original/10;
        }
        return count;

    }
};