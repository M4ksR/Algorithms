class Solution {
public:
    string reorganizeString(string s) {
        map<char,int> map;
        for (char ch : s) ++map[ch];

        priority_queue<pair<int,char>> queue;
        for (auto [ch, cnt] : map) queue.push({cnt, ch});

        string result = "";
        result.reserve(s.size());

        while (!queue.empty()) {
            auto [cnt, ch] = queue.top();
            queue.pop();

            if (!result.empty() && ch == result.back()) {
                if (queue.empty()) return "";                
                auto [cnt1, ch1] = queue.top();
                queue.pop();

                result.push_back(ch1);
                --cnt1;

                if (cnt1 != 0) queue.push({cnt1, ch1});
                queue.push({cnt, ch});
                continue;
            }
            
            result.push_back(ch);
            --cnt;

            if (cnt != 0) queue.push({cnt, ch});
        }

        return result;
    }
};