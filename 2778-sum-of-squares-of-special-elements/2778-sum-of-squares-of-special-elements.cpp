class Solution {
public:
    int sumOfSquares(vector<int>& arr)
    {
        int n = arr.size(), ans = 0;
        for (int i = 1; i <= n; i++)
            ans += (n % i != 0 ? 0 : (arr[i - 1] * arr[i - 1]));
        return ans;
    }
};