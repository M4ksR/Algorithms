class Solution {
private:
    int binarySearch(const vector<int>& nums, int left, int right, int target) {
        while (left <= right) {
            int mid = left + (right - left) / 2;
            if (target < nums[mid]) {
                right = mid - 1;
            }
            else if (target > nums[mid]) {
                left = mid + 1;
            }
            else {
                return mid;
            }
        }
        return -1;
    }

public:
    int search(vector<int>& nums, int target) {
        int l = 0;
        int r = nums.size() - 1;
        while (r - l > 1) {
            int m = l + (r - l) / 2;
            if (nums[l] < nums[m]) l = m;
            else r = m;
        }

        if (nums[l] < nums[r]) {
            return binarySearch(nums, 0, nums.size() - 1, target);
        }
        
        if (target >= nums[0]) {
            return binarySearch(nums, 0, l, target);
        }

        return binarySearch(nums, r, nums.size() - 1, target);
    }
};
