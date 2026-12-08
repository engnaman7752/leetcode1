class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long>pre(n,0);
        long long preSum=0;
        for(int i=0;i<n;i++){
            preSum+=nums[i];
            pre[i]=preSum;
        }
        int ans=-1;
        int diffrence=INT_MAX;
        for(int i=0;i<n;i++){
            int curr=abs((pre[i]/(i+1))-(i==n-1?0:(pre[n-1]-pre[i])/(n-i-1)));
            if(diffrence>curr){
                ans=i;
                diffrence=curr;
            }
        }
        return ans;
    }
};