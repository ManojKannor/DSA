
class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {

        long long ans = 0;
        int n = arr.size();
        const int MOD = 1e9 + 7;

        stack<int> st;

        for(int i = 0; i <= n; i++) {

            while(!st.empty() &&
                  (i == n || arr[st.top()] >= arr[i])) {

                int mid = st.top();
                st.pop();

                int right = i;
                int left = st.empty() ? -1 : st.top();

                long long count =
                    (long long)(mid - left) * (right - mid);

                long long contribution =
                    (count * arr[mid]) % MOD;

                ans = (ans + contribution) % MOD;
            }

            if(i < n) {
                st.push(i);
            }
        }

        return ans;
    }
};
