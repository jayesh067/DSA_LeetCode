class Solution {
public:
    vector<string> assignUmbrella(vector<int>& rain) {
        int n=rain.size();
        vector<string> ans;
        int alice=0;
        int bob=0;
        for(int i=0;i<n;i++){
            bool ali = (i < n-1 && rain[i] == 1 && rain[i+1] == 1);
            bool bo = (rain[i] == 1);
            if(ali && bo){
                if(alice <= bob){
                    ans.push_back("Alice");
                    alice++;
                }
                else{
                    ans.push_back("Bob");
                    bob++;
                }
            }
            else if(ali){
                ans.push_back("Alice");
                alice++;
            }
            else if(bo){
                ans.push_back("Bob");
                bob++;
            }
            else ans.push_back("None");
        }
        return ans;
    }
};