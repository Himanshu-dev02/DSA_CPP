class Solution {
public:
    string kth_permutation(string s, int k, vector<int>& fact) {
        int n = s.size();

        // base case
        if (n == 1) {
            return s;
        }

        // induction
        int block_size = fact[n - 1];
        int i = k / block_size;
        char ch = s[i];
        s.erase(s.begin() + i);

        // hypothesis
        return ch + kth_permutation(s, k % block_size, fact);
    }

    string getPermutation(int n, int k) {
        // constructing required string
        string s = "";
        for (int i = 0; i < n; i++) {
            s += to_string(i + 1);
        }

        // since no duplicates => precompute factorial = no.of permutations
        vector<int> fact(n, 1);
        for (int i = 1; i < n; i++) {
            fact[i] = i * fact[i - 1];
        }

        // finding kth permutation, (k - 1) bcz 0-indexing
        return kth_permutation(s, k - 1, fact); // no duplicates
    }
};