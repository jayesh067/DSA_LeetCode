class Solution {
public:
    long long maxEarnings(vector<vector<int>>& meetings) {
        int n = meetings.size();
        sort(meetings.begin(),meetings.end());
        vector<pair<int,int>> byEnd;
        for(int i=0;i<n;i++){
            byEnd.push_back({meetings[i][1],i});
        }
        sort(byEnd.begin(),byEnd.end());

        vector<long long> dp(n);

        long long best =LLONG_MIN;
        int p=0;
        for(int i=0;i<n;i++){
            int start = meetings[i][0];
            int revenue = meetings[i][2];

            while(p < n && byEnd[p].first <= start){
                int idx = byEnd[p].second;
                best = max(best,dp[idx]-meetings[idx][1]);
                p++;
            }
            dp[i] = revenue;
            if(best != LLONG_MIN){
                dp[i] = max(dp[i],best+start+revenue);
            }
            
        }
            long long ans = 0;
        for(long long x : dp) ans = max(ans,x);
        return ans;
    }
};