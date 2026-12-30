/*
Первый вариант - O(n log n) - линейный перебор + бинарный поиск
*/
class Solution {
private:
    int binarySearch(const vector<int>& nums, int l, int r, int t) {
        while (l <= r) {
            int m = l + (r - l) / 2;
            if (t < nums[m]) r = m - 1;
            else if (t > nums[m]) l = m + 1;
            else return m;
        }
        return -1;
    }

public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        for (int i = 0; i < numbers.size(); ++i) {
            int find = target - numbers[i];
            int j = max(
                    binarySearch(numbers, 0, i - 1, find),
                    binarySearch(numbers, i + 1, numbers.size() - 1, find)
                );
            
            if (j != -1) {
                if (i < j) return {i + 1, j + 1};
                return {j + 1, i + 1};
            }
        }

        return {};
    }
};

/*
Второй вариант - O(n) - два указателя
*/
class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int l = 0;
        int r = numbers.size() - 1;

        while (l < r) {
            int sum = numbers[l] + numbers[r];
            if (sum > target) {
                --r;
            }
            else if (sum < target) {
                ++l;
            }
            else {
                return {l + 1, r + 1};
            }
        }

        return {};
    }
};