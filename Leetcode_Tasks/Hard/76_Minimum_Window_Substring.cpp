/*
Первый вариант - до 128 сравнений на каждой итерации
*/
class Solution {
private:
    bool isEnought(int* winLet, int* tLet) {
        for (int i = 0; i < 128; ++i) {
            if (winLet[i] < tLet[i]) {
                return false;
            }
        }
        return true;
    }

public:
    string minWindow(string s, string t) {
        int winLet[128] = {0};
        
        int tLet[128] = {0};
        for (char ch : t) ++tLet[ch];

        int bestSize = INT_MAX;
        int bestLeft;
        int bestRight;

        int l = 0;
        for (int r = 0; r < s.size(); ++r) {
            ++winLet[s[r]];

            while (isEnought(winLet, tLet)) {
                if (r - l + 1 < bestSize) {
                    bestSize = r - l + 1;
                    bestLeft = l;
                    bestRight = r;
                }

                --winLet[s[l]];
                ++l;
            }
        }

        if (bestSize == INT_MAX) return "";
        return s.substr(bestLeft, bestSize);
    }
};

/*
Второй вариант - оптимизация - одно сравнение
*/
class Solution {
public:
    string minWindow(string s, string t) {
        int tLet[128] = {0};
        int waiting = static_cast<int>(t.size());
        for (char ch : t) ++tLet[ch];

        int bestSize = INT_MAX;
        int bestStart;

        int l = 0;
        for (int r = 0; r < s.size(); ++r) {
            if (tLet[s[r]] > 0) {
                --waiting;
            }
            --tLet[s[r]];

            while (waiting == 0) {
                if (r - l + 1 < bestSize) {
                    bestSize = r - l + 1;
                    bestStart = l;
                }

                if (tLet[s[l]] >= 0) {
                    ++waiting;
                }
                ++tLet[s[l]];
                ++l;
            }
        }

        if (bestSize == INT_MAX) return "";
        return s.substr(bestStart, bestSize);
    }
};