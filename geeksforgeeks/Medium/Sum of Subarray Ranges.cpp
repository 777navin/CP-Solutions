#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int subarrayRanges(vector<int>& arr) {
        int n = static_cast<int>(arr.size());
        vector<int> prevSmaller(n), nextSmaller(n);
        vector<int> prevGreater(n), nextGreater(n);
        stack<int> st;

        // Previous strictly smaller element
        for (int i = 0; i < n; ++i) {
            while (!st.empty() && arr[st.top()] >= arr[i]) st.pop();
            prevSmaller[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }
        while (!st.empty()) st.pop();

        // Next smaller or equal element
        for (int i = n - 1; i >= 0; --i) {
            while (!st.empty() && arr[st.top()] > arr[i]) st.pop();
            nextSmaller[i] = st.empty() ? n : st.top();
            st.push(i);
        }
        while (!st.empty()) st.pop();

        // Previous strictly greater element
        for (int i = 0; i < n; ++i) {
            while (!st.empty() && arr[st.top()] <= arr[i]) st.pop();
            prevGreater[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }
        while (!st.empty()) st.pop();

        // Next greater or equal element
        for (int i = n - 1; i >= 0; --i) {
            while (!st.empty() && arr[st.top()] < arr[i]) st.pop();
            nextGreater[i] = st.empty() ? n : st.top();
            st.push(i);
        }

        long long sumMax = 0, sumMin = 0;
        for (int i = 0; i < n; ++i) {
            long long leftMin = i - prevSmaller[i];
            long long rightMin = nextSmaller[i] - i;
            sumMin += static_cast<long long>(arr[i]) * leftMin * rightMin;

            long long leftMax = i - prevGreater[i];
            long long rightMax = nextGreater[i] - i;
            sumMax += static_cast<long long>(arr[i]) * leftMax * rightMax;
        }

        return static_cast<int>(sumMax - sumMin);
    }
};