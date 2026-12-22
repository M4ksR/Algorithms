class Solution {
public:
    int rob(vector<int>& nums) {
        int prevPrev = 0;
        int prev = 0;

        for (int i = 0; i < nums.size(); ++i) {
            int curr = max(prevPrev + nums[i], prev);
            prevPrev = prev;
            prev = curr;
        }

        return prev;
    }
};