class Solution {
public:
    string multiply(string num1, string num2) {
        int n = num1.size();
        int m = num2.size();

        vector<int> res(n + m, 0);

        int diff = 0;
        for (int i = n - 1; i >= 0; --i) {
            int digit1 = num1[i] - '0';
            int ost = 0;
            int currIndex = 0;
            for (int j = m - 1; j >= 0; --j) {
                int digit2 = num2[j] - '0';

                int currRes = digit1 * digit2 + ost;
                ost = currRes / 10;
                currRes %= 10;

                res[currIndex + diff] += currRes;
                ++currIndex;
            }
            if (ost > 0) res[currIndex + diff] += ost;
            ++diff;
        }

        int ost = 0;
        for (int i = 0; i < m + n; ++i) {
            res[i] += ost;
            ost = res[i] / 10;
            res[i] %= 10;
        }

        int index = res.size() - 1;
        while (index >= 0 && res[index] == 0) {
            --index;
        }

        if (index < 0) { return "0"; }

        string result;
        result.reserve(index + 1);

        for (int i = index; i >= 0; --i) {
            result.push_back(res[i] + '0');
        }

        return result;
    }
};