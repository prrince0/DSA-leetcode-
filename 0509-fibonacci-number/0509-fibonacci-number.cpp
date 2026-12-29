class Solution {
public:
    int solve(int n, vector<int>& f) {
        if(n == 0 || n == 1)
            return n;

        if(f[n] != -1)
            return f[n];

        f[n] = solve(n-1, f) + solve(n-2, f);

        return f[n];
    }

    int fib(int n) {
        vector<int> f(n+1, -1);
        return solve(n, f);
    }
};