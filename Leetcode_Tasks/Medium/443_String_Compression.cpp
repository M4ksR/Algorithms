class Solution {
public:
    int compress(vector<char>& chars) {
        int i = 0;
        int counter = 0;

        for (int j = 0; j < chars.size(); ++j) {
            ++counter;
            if (j + 1 == chars.size() || chars[j] != chars[j + 1]) {
                chars[i++] = chars[j];
                if (1 < counter && counter < 10) {
                    chars[i++] = counter + '0';
                }
                else if (counter >= 10) {
                    char num[4] = {};
                    int k = 3;
                    while (counter) {
                        num[k--] = (counter % 10) + '0';
                        counter /= 10;
                    }
                    for (int m = k + 1; m <= 3; ++m) {
                        chars[i++] = num[m];
                    }
                }
                counter = 0;
            }
        }

        return i;
    }
};