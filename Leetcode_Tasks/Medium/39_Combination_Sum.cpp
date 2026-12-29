class Solution {
private:
    void getProduct
    (
        vector<vector<int>>& result, 
        vector<int>& currProduct, 
        const vector<int>& candidates,
        int target,
        int currentSum,
        int index
    )
    {
        if (currentSum == target) {
            result.push_back(currProduct);
            return;
        }

        if (currentSum > target) {
            return;
        }

        for (int i = index; i < candidates.size(); ++i) {
            currProduct.push_back(candidates[i]);

            getProduct(result, currProduct, candidates, target, currentSum + candidates[i], i);

            currProduct.pop_back();
        }
    }

public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> result;
        vector<int> currProduct;
        getProduct(result, currProduct, candidates, target, 0, 0);
        return result;       
    }
};