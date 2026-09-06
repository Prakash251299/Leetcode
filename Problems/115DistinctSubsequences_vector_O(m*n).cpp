class Solution {
public:
    int recurse(string &s, string &t, int i, int j, vector<vector<int>>&dp){
        if(j>=t.size())return 1;

        if(s.size()-i<t.size()-j){
            return 0;
        }

        if(dp[j][i]!=-1){
            return dp[j][i];
        }
        int sum=0;
        for(int k=i;k<s.size();k++){
            if(s[k]==t[j]){
                sum+=recurse(s,t,k+1,j+1,dp);
            }
        }
        dp[j][i]=sum;
        return sum;
    }
    int numDistinct(string s, string t) {
        vector<vector<int>>dp(t.size(),vector<int>(s.size(),-1));
        return recurse(s,t,0,0,dp);
    }
};
