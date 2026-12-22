class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> answer;
        answer.resize(temperatures.size());

        stack<int> st;
        for (int i = temperatures.size() - 1; i >= 0; --i) {
            while (!st.empty() && temperatures[st.top()] <= temperatures[i]) {
                st.pop();
            }

            answer[i] = st.empty() ? 0 : st.top() - i;
            st.push(i);
        }

        return answer;
    }
};