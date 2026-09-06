class Solution {
public:
    int recurse(string &s, string &t, int i, int j, unordered_map<string, unordered_map<int, int>> &dp){
        if(t==""){
            return 1;
        }
        if(j-i+1<t.size()){
            return 0;
        }

        auto x=dp.find(t);
        if(x!=dp.end()){
            auto y = x->second.find(i);
            if(y!=x->second.end()){
                return dp[t][i];
            }
        }

        //#################################################
        // This works same as the above code so can replace
        // if(dp.count(t) && dp[t].count(i)){
        //     return dp[t][i];
        // }
        //#################################################

        
        long long sum=0;
        for(int k=i;k<s.size();k++){
            if(s[k]==t[0]){
                char temp=t[0];
                t.erase(0,1);
                sum+=recurse(s,t,k+1,j,dp);
                // t=temp+t;
                t.insert(0, 1, temp);
            }
        }
        // sum++;
        dp[t][i]=sum;
        return sum;
    }

    int numDistinct(string s, string t) {
        unordered_map<string, unordered_map<int, int>> dp;
        return recurse(s,t,0,s.size()-1,dp);
    }
};
