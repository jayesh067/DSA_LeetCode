class Solution {
    public int numDistinct(String s, String t) {
        int m = s.length();
        int n = t.length();
        
        // dp[j] = number of ways to form t[0...j-1] from s[0...i-1]
        // Use long to avoid overflow, then cast to int if result fits
        long[] dp = new long[n + 1];
        
        // Base case: empty t can be formed in 1 way
        dp[0] = 1;
        
        for (int i = 1; i <= m; i++) {
            // Traverse backwards to use values from the previous row
            for (int j = n; j >= 1; j--) {
                if (s.charAt(i - 1) == t.charAt(j - 1)) {
                    dp[j] += dp[j - 1];
                    // Optional: clamp to Integer.MAX_VALUE if needed
                    if (dp[j] > Integer.MAX_VALUE) {
                        dp[j] = Integer.MAX_VALUE;
                    }
                }
            }
        }
        
        return (int) dp[n];
    }
}