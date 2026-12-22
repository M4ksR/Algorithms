class Solution {
public:
    bool canJump(vector<int>& nums) {
        int finalPosition = nums.size() - 1;
        int currPosition = nums.size() - 1;
        
        while (currPosition > 0) {
            --currPosition;
            if (nums[currPosition] >= (finalPosition - currPosition)) {
                finalPosition = currPosition;
            }
        }

        return finalPosition == 0;
    }
};