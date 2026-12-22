class Solution {
public:
    vector<int> canSeePersonsCount(vector<int>& heights) {
        vector<int> answer;
        answer.resize(heights.size());

        stack<int> st;
        for (int i = heights.size() - 1; i >= 0; --i) {
            int counter = 0;
            while (!st.empty() && st.top() < heights[i]) {
                st.pop();
                ++counter;
            }

            answer[i] = st.empty() ? counter : counter + 1; 
            st.push(heights[i]);
        }

        return answer;
    }
};