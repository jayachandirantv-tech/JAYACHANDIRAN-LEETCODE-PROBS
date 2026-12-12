class Solution {
public:
    int minSwaps(vector<int>& nums) {
        int onecount=0;
        for(int in=0;in<nums.size();in++){
            if(nums[in]==1){
                onecount++;
            }
        }
        int left=0;
        int right=0;
        int ones=0;
        int maxval=0;
        while(right<nums.size()*2){
            while(right-left<onecount){
                if(nums[right%nums.size()]==1){
                    ones++;
                }
                right++;
            }
            if(right-left==onecount){
                maxval=max(maxval,ones);
            }
            if(nums[left%nums.size()]==1){
                ones--;
            }
            left++;
        }
        return onecount-maxval;
    }
};