class Solution {
public:
    int calculate(string s) {
        stack<long long> st;
        int n = s.size();
        long long number = 0;
        long long result = 0;
        long long sign = 1;
        for (int i = 0; i < n; i++) {
            if (isdigit(s[i])) {
                number = (number * 10) + (s[i] - '0');
            } else if (s[i] == '+') {
                result += (number * sign);
                number = 0;
                sign = 1;
            } else if (s[i] == '-') {
                result += (number * sign);
                number = 0;
                sign = -1;
            } else if (s[i] == '(') {
                st.push(result);
                st.push(sign);
                result = 0;
                number = 0;
                sign = 1;
            } else if (s[i] == ')') {
                result += (number * sign);
                number = 0;
                result *= st.top();
                st.pop();
                result += st.top();
                st.pop();
            }
        }
        return static_cast<int>(result += number * sign);
    }
};