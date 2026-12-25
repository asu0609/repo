class Solution {
public:
    int operation(int a, int b, const string& op) {
        if (op == "+") return a + b;
        if (op == "-") return a - b;
        if (op == "*") return a * b;
        if (op == "/") return a / b;
        return 0;
    }

    int evalRPN(vector<string>& tokens) {
        int n = tokens.size();
        stack<int> st;

        for (int i = 0; i < n; i++) {
            if (tokens[i] == "+" || tokens[i] == "-" || tokens[i] == "*" || tokens[i] == "/") {
                int right = st.top();
                st.pop();
                int left = st.top();
                st.pop();
                st.push(operation(left, right, tokens[i]));
            } else {
                st.push(stoi(tokens[i]));
            }
        }

        return st.top();
    }
};