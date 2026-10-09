class Solution {
public:
    int minInsertions(string s)
    {
        string newS = "";
        int n = s.length(), ans = 0;
        for (int index = 0; index < n;)
        {
            if (s[index] == '(')
                newS.push_back(s[index]);
            else
            {
                if ((0 < newS.length()) && (newS.back() == '(') && (index + 1 < n) && (s[index + 1] == ')'))
                {
                    newS.pop_back();
                    index += 1;
                }
                else if ((0 < newS.length()) && (newS.back() == '('))
                {
                    newS.pop_back();
                    ans += 1;
                }
                else if ((index + 1 < n) && (s[index + 1] == ')'))
                {
                    index += 1;
                    ans += 1;
                }
                else
                    newS.push_back(s[index]);
            }
            index += 1;
        }
        ans += (2 * newS.length());
        return ans;
    }
};