class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int left=0;
        int right=0;
        int zero=0;
        int onecount=0;
        int maxcount=0;
        while(right<nums.size()){
           while(right<nums.size() && zero<=1){
              if(nums[right]==1){
                onecount++;
              }
              else{
                zero++;
              }
              right++;
              if(zero<=1){
                maxcount=max(maxcount,onecount);
              }
           }
           if(nums[left]==1){
            onecount--;
           }
           else{
            zero--;
           }
           left++;
        }
        return (maxcount==nums.size())?nums.size()-1:maxcount;
    }
};