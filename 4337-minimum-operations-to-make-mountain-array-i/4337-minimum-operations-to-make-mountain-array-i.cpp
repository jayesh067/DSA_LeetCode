class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n=nums.size();
        if(n <3) return -1;
        int V= *max_element(nums.begin(),nums.end())+n;
        int INF = 1e9;
        vector<vector<int>> left(n,vector<int>(V+1,INF));
        vector<vector<int>> right(n,vector<int>(V+1,INF));

        for(int v=1;v<=V;v++){
            left[0][v] = abs(nums[0]-v);
        }
        for(int i=1;i<n;i++){
            int best=INF;
            for(int v=1;v<=V;v++){
                left[i][v] = best + abs(nums[i]-v);
                best=min(best,left[i-1][v]);
            }
        }
        for(int v=1;v<=V;v++){
            right[n-1][v] = abs(nums[n-1]-v);
        }

        for(int i=n-2;i>=0;i--){
            int best =INF;
            for(int v=1;v<=V;v++){
                right[i][v] = best + abs(nums[i]-v);
                best = min(best,right[i+1][v]);
            }
        }
        int ans=INF;
        for(int i=1;i<n-1;i++){
            for(int v=1;v<=V;v++){
                int cost = left[i][v] + right[i][v] - abs(nums[i]-v);
                ans = min(ans,cost);
            }
        }
        return ans;
    }
};