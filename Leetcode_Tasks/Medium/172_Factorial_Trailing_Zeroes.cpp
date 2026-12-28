/*
Первый вариант - примитивный O(n)
*/
class Solution {
public:
    int trailingZeroes(int n) {
        if (n == 0) return 0;

        int counter = 0;

        for (int num = 1; num <= n; ++num) {
            int tmp = num;
            
            while (tmp != 0 && tmp % 5 == 0) {
                ++counter;
                tmp /= 5;
            }
        }

        return counter;
    }
};

/*
Второй вариант - O(log5 n)
*/
class Solution {
public:
    int trailingZeroes(int n) {
        int counter = 0;
        while (n) {
            n /= 5;
            counter += n;
        }
        return counter;
    }
};