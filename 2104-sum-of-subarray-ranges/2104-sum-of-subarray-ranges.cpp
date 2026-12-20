class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum=0;
        for(int in=0;in<nums.size();in++){
            int maxval=nums[in];
            int minval=nums[in];
            for(int ind=in+1;ind<nums.size();ind++){
                maxval=max(maxval,nums[ind]);
                minval=min(minval,nums[ind]);
                sum+=(maxval-minval);
            }
        }
        return sum;
    }
};