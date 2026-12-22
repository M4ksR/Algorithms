class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());

        vector<vector<int>> res;
        for (const vector<int>& currInterval : intervals) {
            int index = (res.empty()) ? -1 : res.size() - 1;
            if (index >= 0 && res[index][1] >= currInterval[0]) {
                res[index] = {
                    res[index][0],
                    max(res[index][1], currInterval[1])
                };
            }
            else {
                res.push_back(currInterval);
            }
        }

        return res;
    }
};