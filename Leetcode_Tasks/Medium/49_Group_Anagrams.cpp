/*
Первый вариант - map<array<int,26>, vector<string>>
*/
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<array<int, 26>, vector<string>> mp;
        for (const auto& str : strs) {
            array<int, 26> arr{};
            for (char ch : str) {
                int index = ch - 'a';
                ++arr[index];
            }
            mp[arr].push_back(str);
        }

        vector<vector<string>> res;
        res.reserve(mp.size());

        for (const auto& [key,value] : mp) {
            res.push_back(std::move(value));
        }

        return res;
    }
};

/*
Второй вариант - array<int,26> => строковый ключ
*/
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mp;
        for (const auto& str : strs) {
            array<int, 26> arr{};
            for (char ch : str) {
                int index = ch - 'a';
                ++arr[index];
            }

            string key;
            for (int i = 0; i < arr.size(); ++i) {
                key += to_string(arr[i]) + "#";
            }
            
            mp[key].push_back(str);
        }

        vector<vector<string>> res;
        res.reserve(mp.size());

        for (const auto& [key,value] : mp) {
            res.push_back(std::move(value));
        }

        return res;
    }
};

/*
Третий вариант - собственный хеш
*/
class Solution {
private:
    struct ArrayHash {
        size_t operator()(const array<int,26>& arr) const {
            size_t hash = 0;
            
            for (int i = 0; i < arr.size(); ++i) {
                hash = hash * 31 + arr[i];
            }

            return hash;
        }
    };

public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<array<int, 26>, vector<string>, ArrayHash> mp;
        for (const auto& str : strs) {
            array<int, 26> arr{};
            for (char ch : str) {
                int index = ch - 'a';
                ++arr[index];
            }
            mp[arr].push_back(str);
        }

        vector<vector<string>> res;
        res.reserve(mp.size());

        for (const auto& [key,value] : mp) {
            res.push_back(std::move(value));
        }

        return res;
    }
};