class Solution {
private:
    bool isEqual(int* list1, int* list2) {
        for (int i = 0; i < 26; ++i) { 
            if (list1[i] != list2[i]) return false;
        }
        return true;
    }

public:
    bool checkInclusion(string s1, string s2) {
        if (s1.size() > s2.size()) return false;

        int letters1[26] = {0};
        int letters2[26] = {0};

        for (int i = 0; i < s1.size(); ++i) {
            int index1 = s1[i] - 'a';
            int index2 = s2[i] - 'a';
            ++letters1[index1];
            ++letters2[index2];
        }

        if (isEqual(letters1, letters2)) return true;

        int diff = s1.size();
        for (int i = s1.size(); i < s2.size(); ++i) {
            int index = s2[i] - 'a';
            int indexForDelete = s2[i - diff] - 'a';
 
            --letters2[indexForDelete];
            ++letters2[index];
 
            if (isEqual(letters1, letters2)) {
                return true;
            }
        }

        return false;
    }
};