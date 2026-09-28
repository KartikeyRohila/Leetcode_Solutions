class Solution {
public:
    int maxDepth(string s)
    {
        int ans = 0, curr = 0;
        for (auto& currCh : s)
        {
            curr += (currCh == '(');
            curr -= (currCh == ')');
            ans = max(ans, curr);
        }
        return ans;
    }
};