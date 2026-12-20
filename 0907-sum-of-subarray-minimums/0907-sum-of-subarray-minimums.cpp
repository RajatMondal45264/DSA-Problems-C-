
class Solution {
public:

    vector<int> NextSmallerRight(vector<int>& nums) {
        int n = nums.size();

        stack<int> st;
        vector<int> ans(n);

        for (int i = n - 1; i >= 0; i--) {

            while (!st.empty() && nums[st.top()] >= nums[i]) {
                st.pop();
            }

            if (st.empty())
                ans[i] = n;
            else
                ans[i] = st.top();

            st.push(i);
        }

        return ans;
    }

    vector<int> NextSmallerLeft(vector<int>& arr) {
        int n = arr.size();

        stack<int> st;
        vector<int> ans(n);

        for (int i = 0; i < n; i++) {

            while (!st.empty() && arr[st.top()] > arr[i]) {
                st.pop();
            }

            if (st.empty())
                ans[i] = -1;
            else
                ans[i] = st.top();

            st.push(i);
        }

        return ans;
    }

    int sumSubarrayMins(vector<int>& arr) {

        const long long MOD = 1e9 + 7;

        vector<int> NSL = NextSmallerLeft(arr);
        vector<int> NSR = NextSmallerRight(arr);

        long long sum = 0;

        for (int i = 0; i < arr.size(); i++) {

            long long left = i - NSL[i];
            long long right = NSR[i] - i;

            long long contribution =  (1LL * arr[i] * left * right) % MOD;

            sum = (sum + contribution + MOD) % MOD;
        }

        return sum;
    }
};
