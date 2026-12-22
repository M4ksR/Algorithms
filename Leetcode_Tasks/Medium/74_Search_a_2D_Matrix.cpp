class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int lRow = 0;
        int rRow = matrix.size() - 1;

        while (rRow - lRow > 1) {
            int mRow = lRow + (rRow - lRow) / 2;
            if (matrix[mRow][0] > target) rRow = mRow;
            else if (matrix[mRow][0] < target) lRow = mRow;
            else return true;
        }

        int firstIndex = (matrix[rRow][0] > target) ? lRow : rRow;

        int lCol = 0;
        int rCol = matrix[0].size() - 1;
        while (lCol <= rCol) {
            int mCol = lCol + (rCol - lCol) / 2;
            if (matrix[firstIndex][mCol] > target) rCol = mCol - 1;
            else if (matrix[firstIndex][mCol] < target) lCol = mCol + 1;
            else return true;
        }

        return false;
    }
};