class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int onecount=0;
        int zerocount=0;
        int left=0;
        int right=0;
        int maxcount=0;
        while(left<nums.size() && right<nums.size()){
            while(right<nums.size() && zerocount<=k){
                if(nums[right]==1){
                    onecount++;
                }
                else{
                    zerocount++;
                }
                if(zerocount<=k){
                     maxcount=max(maxcount,onecount+zerocount);
                }
                right++;
            }
            if(right>=nums.size()){
                break;
            }
            if(nums[left]==1){
                onecount--;
            }
            else{
                zerocount--;
            }
            left++;
        }
        return maxcount;
    }
};