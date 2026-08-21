class Solution {
public:

    void helper(int n, vector<string>  &result, string curr, int open, int close)
    {
        if(curr.length() == 2 * n)
        {
            result.push_back(curr);
            return;
        }
        if(open > 0) helper(n, result, curr + '(', open -1, close);
        if(close>open) helper(n, result, curr + ')', open, close-1);
    }
    vector<string> generateParenthesis(int n) 
    {
        vector<string> result;
        helper(n, result, "", n, n);
        return result;

    }
};