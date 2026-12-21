class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxsum=INT_MIN;
        int cursum=0;
        for(int val:nums){
            cursum+=val;
            maxsum=max(maxsum,cursum);
            if(cursum<0)
            {
                cursum=0;
            }
        }
        return maxsum;
    }
};