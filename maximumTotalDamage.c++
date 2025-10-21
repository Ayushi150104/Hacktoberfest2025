#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long maximumTotalDamage(vector<int>& power) {
        unordered_map<int, long long> freq;
        for (int p : power) freq[p] += p;
        vector<int> unique;
        for (auto &kv : freq) unique.push_back(kv.first);
        sort(unique.begin(), unique.end());
        int n = unique.size();
        vector<long long> dp(n, 0);
        for (int i = 0; i < n; i++) {
            long long take = freq[unique[i]];
            int j = i - 1;
            while (j >= 0 && unique[i] - unique[j] <= 2) j--;

            if (j >= 0) take += dp[j];

            dp[i] = max(take, i > 0 ? dp[i-1] : 0);
        }
        return dp[n-1];
    }
};
