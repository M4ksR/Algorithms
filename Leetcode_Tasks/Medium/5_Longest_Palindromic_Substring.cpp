class Solution {
public:
    string longestPalindrome(string s) {
        int maxLeng = 0;
        int bestLeftIndex = 0;

        for (int i = 0; i < s.size(); ++i) {

            int l = i;
            int r = i;

            while (l >= 0 && r <= s.size() - 1) {
                if (s[l] != s[r]) break;

                int currLeng = r - l + 1;
                if (currLeng > maxLeng) {
                    maxLeng = currLeng;
                    bestLeftIndex = l;
                }

                --l;
                ++r;
            }

            l = i;
            r = i + 1;

            while (l >= 0 && r <= s.size() - 1) {
                if (s[l] != s[r]) break;
                
                int currLeng = r - l + 1;
                if (currLeng > maxLeng) {
                    maxLeng = currLeng;
                    bestLeftIndex = l;
                }

                --l;
                ++r;
            }
        }

        return s.substr(bestLeftIndex, maxLeng);
    }
};