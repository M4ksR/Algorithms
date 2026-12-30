class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> set(nums.begin(), nums.end());
        int mx = 0;

        for (int num : set) {
            if (set.find(num - 1) == set.end()) {
                int number = num;
                int counter = 1;
                while (set.find(number + 1) != set.end()) {
                    ++number;
                    ++counter;
                }
                mx = max(mx, counter);
            }
        }

        return mx;
    }
};