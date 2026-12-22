class Solution {
private:
    void addSubset
    (
        vector<vector<int>>& res,
        const vector<int>& nums,
        vector<int>& currSubset,
        int index=0
    ) 
    {       
        res.push_back(currSubset);
        for (int i = index; i < nums.size(); ++i) {
            currSubset.push_back(nums[i]);
            addSubset(res, nums, currSubset, i + 1);
            currSubset.pop_back();
        }
    }

public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> currSubset; 

        addSubset(res, nums, currSubset);
        
        return res;
    }
};