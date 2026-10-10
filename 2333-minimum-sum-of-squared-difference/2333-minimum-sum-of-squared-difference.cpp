class Solution {
public:
    long long minSumSquareDiff(vector<int>& arr1, vector<int>& arr2, int k1, int k2)
    {
        long long k = (k1 + k2), n = arr1.size();
        map<long long, long long> freq;
        for (int i = 0; i < n; i++)
            freq[abs(arr1[i] - arr2[i])] += 1ll;
        
        while (0 < freq.size() && (k > 0) && (freq.rbegin()->first != 0))
        {
            long long currNum = freq.rbegin()->first, currFreq = freq.rbegin()->second;

            freq[currNum - 1ll] += min(k, currFreq);
            freq[currNum] -= min(k, currFreq);
            k -= min(k, currFreq);

            if (freq[currNum] == 0) freq.erase(currNum);
        }

        long long ans = 0ll;
        for (auto& curr : freq)
            ans += (curr.first * curr.first * curr.second);
        return ans;
    }
};
