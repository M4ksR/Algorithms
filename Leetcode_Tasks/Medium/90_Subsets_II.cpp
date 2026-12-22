/*
Первый вариант - unordered_set + собственный хеш
*/
class Solution {
private:
    struct VectorHash {
        size_t operator()(const vector<int>& nums) const {
            size_t hash = 0;
            for (int num : nums) hash = hash * 31 + num;
            return hash;
        }
    };

    void addSubset
    (
        vector<vector<int>>& res,
        const vector<int>& nums,
        unordered_set<vector<int>, VectorHash>& subsets,
        vector<int>& currSubset,
        int index=0
    )
    {
        if (subsets.find(currSubset) == subsets.end()) {
            res.push_back(currSubset);
            subsets.insert(currSubset);
        }

        for (int i = index; i < nums.size(); ++i) {
            currSubset.push_back(nums[i]);
            addSubset(res, nums, subsets, currSubset, i + 1);
            currSubset.pop_back();
        }
    }

public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        
        vector<vector<int>> res;
        unordered_set<vector<int>, VectorHash> subsets;
        vector<int> currSubset;

        addSubset(res, nums, subsets, currSubset);

        return res;
    }
};

/*
Второй вариант - проверка чисел на одном уровне рекурсии
*/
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
            if (i > index && nums[i] == nums[i - 1]) continue;
            currSubset.push_back(nums[i]);
            addSubset(res, nums, currSubset, i + 1);
            currSubset.pop_back();
        }
    }

public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        
        vector<vector<int>> res;
        vector<int> currSubset;

        addSubset(res, nums, currSubset);

        return res;
    }
};