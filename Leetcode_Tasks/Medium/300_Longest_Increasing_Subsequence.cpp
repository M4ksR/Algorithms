/*
Первый вариант - O(n^2) - классическое динамическое программирование
*/
class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int> dp(nums.size(), 1);
        
        for (int i = 1; i < nums.size(); ++i) {
            int prev = 0;

            for (int j = 0; j < i; ++j) {
                if (nums[j] < nums[i]) {
                    prev = max(prev, dp[j]);
                }
            }

            dp[i] += prev;
        }

        int res = 1;
        for (int i = 0; i < dp.size(); ++i) {
            res = max(res, dp[i]);
        }

        return res;
    }
};

/*
Второй вариант - O(n log n) - оптимизация с tails
*/
class Solution {
private:
    int findPosition(const vector<int>& nums, int target) {
        int l = 0;
        int r = nums.size();
        while (l < r) {
            int m = l + (r - l) / 2;
            if (nums[m] < target) l = m + 1;
            else r = m;
        }
        return l;
    }

public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int> tails;

        for (int num : nums) {            
            int i = findPosition(tails, num);
            if (i == tails.size()) tails.push_back(num);
            else tails[i] = num;
        }

        return tails.size();
    }
};