class Solution {
private:
    void getProduct
    (
        vector<vector<int>>& result,
        vector<int>& currProduct,
        const vector<int>& candidates,
        int currSum,
        int target,
        int index
    )
    {
        if (currSum == target) {
            result.push_back(currProduct);
            return;
        }

        int i = index;
        while (i < candidates.size()) {
            if (currSum + candidates[i] > target) {
                return;
            }

            currProduct.push_back(candidates[i]);
            getProduct(result, currProduct, candidates, currSum + candidates[i], target, i + 1);
            currProduct.pop_back();

            // пропускаем повторяющиеся числа
            do {
                ++i;
            } while (i < candidates.size() && candidates[i - 1] == candidates[i]);
        }
    }

public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());

        vector<vector<int>> result;
        vector<int> currProduct;

        getProduct(result, currProduct, candidates, 0, target, 0);

        return result;
    }
};