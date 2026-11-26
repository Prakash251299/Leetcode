class Solution {
public:
    void display(vector<int>& nums){
        for(auto x:nums){
            cout<<x<<" ";
        }
    }
    int minimizeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        if(nums.size()<=3){return 0;}
        int a=nums[0],b=nums[1],c=nums[2],d=nums[3];
        int res=INT_MAX;
        res = min(nums[nums.size()-1]-nums[2],nums[nums.size()-3]-nums[0]);
        res = min(res,(nums[nums.size()-2]-nums[1]));
        cout<<nums[nums.size()-1]-nums[2]<<endl;
        cout<<nums[nums.size()-3]-nums[0]<<endl;
        cout<<(nums[nums.size()-2]-nums[1])<<endl;

        return res;
    }
};
