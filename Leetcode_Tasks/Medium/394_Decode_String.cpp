class Solution {
private:
    string getRepeatString(const string& s, int& i, int repeatCount) {
        string repeatString = "";
        while (i != s.size() && s[i] != ']') {
            if ('0' <= s[i] && s[i] <= '9') {
                int number = s[i] - '0';
                ++i;

                while ('0' <= s[i] && s[i] <= '9') {
                    number = 10 * number + (s[i] - '0');
                    ++i;
                }

                repeatString += getRepeatString(s, i, number);
            }
            else if ('a' <= s[i] && s[i] <= 'z') {
                repeatString += s[i];
            }
            ++i;
        }

        string result = "";
        for (int i = 0; i < repeatCount; ++i) {
            result += repeatString;
        }

        return result;
    }

public:
    string decodeString(string s) {
        int i = 0;
        return getRepeatString(s, i, 1);        
    }
};