class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {       
        unsigned long long currProduct = 1;

        int l = 0;
        int count = 0;

        for (int r = 1; r <= nums.size(); ++r) {
            currProduct *= nums[r - 1];

            while (currProduct >= k && l < r) {
                currProduct /= nums[l];
                ++l;
            }

            if (currProduct < k) {
                count += r - l;
            }
        }

        return count;
    }
};