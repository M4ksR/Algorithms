class Solution {
private:
    bool isSign(const string& ch) {
        return ch == "+" || ch == "-" || ch == "*" || ch == "/";
    }

    int doAction(int number1, int number2, const string& action) {
        if (action == "+") return number1 + number2;
        if (action == "-") return number1 - number2;
        if (action == "*") return number1 * number2;
        if (action == "/") return number1 / number2;
        return -1;
    }

public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;

        for (const auto& ch : tokens) {
            if (!isSign(ch)) {
                st.push(stoi(ch));
                continue;
            }

            int number2 = st.top();
            st.pop();

            int number1 = st.top();
            st.pop();

            int res = doAction(number1, number2, ch);
            st.push(res);
        }

        return st.top();
    }
};