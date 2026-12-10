class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }
        for(auto v:operations){
            nums[mp[v[0]]]=v[1];
            mp[v[1]]=mp[v[0]];
            mp.erase(v[0]);
        }
        return nums;
    }
};