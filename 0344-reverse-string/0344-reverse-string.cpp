class Solution {
public:
    void reverseString(vector<char>& s) {
        int st = 0, End = (int)s.size() - 1;
       while(st < End){
    int temp = s[st];
    s[st] = s[End];
    s[End] = temp;
      st++;
      End--;
        }
    }
};
