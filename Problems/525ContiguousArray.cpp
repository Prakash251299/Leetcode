class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        vector<int>arr=nums;
        int res=0,sum=0;
        unordered_map<int,int>m;
        m[0]=1;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
                sum = sum-1;
            }else{
                sum = sum+1;
            }
            if(m[sum]!=0){
                res = max(res,(i+2-m[sum]));
            }
            if(m[sum]==0){
                m[sum]=i+2;
            }
        }
        return res;
    }
};
