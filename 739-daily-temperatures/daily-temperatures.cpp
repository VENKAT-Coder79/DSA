class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        stack<int> st;
        vector<int> result(n);
        for (int i = n - 1; i >= 0; i--) 
        {
            while (!st.empty() && temperatures[i] >= temperatures[st.top()]) { //agr stack top mein small element hai top pop karte jaao,taki monotonic stack bane
                st.pop();
            } 
            if (st.empty()) {
                result[i] = 0;
            } else {
                result[i] = st.top() - i;
            }
            st.push(i);
        }
        return result;
    }
};