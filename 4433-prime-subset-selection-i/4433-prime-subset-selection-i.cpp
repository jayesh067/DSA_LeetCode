class Solution {
public:
    vector<int> maxPrimes(int n, int s) {
        vector<bool> prime(n+1,true);
        prime[0] = prime[1]= false;
        for(int i=2;i*i <= n;i++){
            if(prime[i]){
                for(int j=i*i;j<=n;j+=i){
                    prime[j]=false;
                }
            }
        }

        vector<int> ans;
        int sum=0;
        for(int i=2;i<=n;i++){
            if(prime[i] && sum + i <= s){
                ans.push_back(i);
                sum += i;
            }
        }
        return ans;
    }
};