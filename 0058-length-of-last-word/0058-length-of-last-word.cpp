class Solution {
public:
    int lengthOfLastWord(string s) {
        int n = (int)s.size();
        int lastLen = 0;

        for (int st = 0; st < n;) {
            while (st < n && s[st] == ' ')
                st++;
            if (st >= n)
                break;
            int wordEnd = st;
            while (wordEnd < n && s[wordEnd] != ' ')
                wordEnd++;

            lastLen = wordEnd - st;
            st = wordEnd;
        }

        return lastLen;
    }
};