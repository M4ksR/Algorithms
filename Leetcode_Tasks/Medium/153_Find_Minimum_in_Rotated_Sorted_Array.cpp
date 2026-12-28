class Solution {
public:
    int findMin(vector<int>& nums) {
        int l = 0;
        int r = nums.size() - 1;

        while (r - l > 1) {
            int m = l + (r - l) / 2;
            if (nums[l] < nums[m]) l = m;
            else r = m;
        }

        if (nums[l] < nums[r]) {
            return nums[0];
        }

        return nums[r];
    }
};