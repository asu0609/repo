class Solution {
public:
    vector<int> findNSL(const vector<int>& nums) {
    int n = nums.size();
    vector<int> nsl(n, -1);
    stack<int> st;
    for (int i = 0; i < n; i++) {
        while (!st.empty() && nums[st.top()] >= nums[i]) st.pop();
        if (!st.empty()) nsl[i] = st.top();
        st.push(i);
    }
    return nsl;
}

vector<int> findNSR(const vector<int>& nums) {
    int n = nums.size();
    vector<int> nsr(n, n);
    stack<int> st;
    for (int i = n - 1; i >= 0; i--) {
        while (!st.empty() && nums[st.top()] > nums[i]) st.pop();
        if (!st.empty()) nsr[i] = st.top();
        st.push(i);
    }
    return nsr;
}

vector<int> findNLL(const vector<int>& nums) {
    int n = nums.size();
    vector<int> nll(n, -1);
    stack<int> st;
    for (int i = 0; i < n; i++) {
        while (!st.empty() && nums[st.top()] <= nums[i]) st.pop();
        if (!st.empty()) nll[i] = st.top();
        st.push(i);
    }
    return nll;
}

vector<int> findNLR(const vector<int>& nums) {
    int n = nums.size();
    vector<int> nlr(n, n);
    stack<int> st;
    for (int i = n - 1; i >= 0; i--) {
        while (!st.empty() && nums[st.top()] < nums[i]) st.pop();
        if (!st.empty()) nlr[i] = st.top();
        st.push(i);
    }
    return nlr;
}
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        vector<int> nsl = findNSL(nums);
        vector<int> nsr = findNSR(nums);
        vector<int> nll = findNLL(nums);
        vector<int> nlr = findNLR(nums);

        long long ans = 0;
        for (int i = 0; i < n; i++) {
            long long maxCount = 1LL * (i - nll[i]) * (nlr[i] - i);
            long long minCount = 1LL * (i - nsl[i]) * (nsr[i] - i);
            ans += (maxCount - minCount) * nums[i];
        }
        return ans;
    }
};