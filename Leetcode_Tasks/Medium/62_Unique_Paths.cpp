/*
Первый вариант - двумерная динамика
*/
class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<vector<int>> place(m, vector<int>(n, 0));
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                if (i == 0 && j == 0) place[i][j] = 1;
                else if (i == 0) place[i][j] = place[i][j - 1];
                else if (j == 0) place[i][j] = place[i - 1][j];
                else place[i][j] = place[i-1][j] + place[i][j-1]; 
            }
        }
        return place[m-1][n-1];
    }
};

/*
Второй вариант - одномерная динамика
*/
class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<int> place(n, 1);
        for (int i = 1; i < m; ++i) {
            for (int j = 1; j < n; ++j) {
                place[j] += place[j - 1];
            }
        }
        return place[n - 1];
    }
};