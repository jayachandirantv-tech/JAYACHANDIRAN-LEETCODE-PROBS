class Solution {
public:
    long long maxProduct(vector<int>& nums) {
     int N=nums.size();
    for(int in=0;in<nums.size();in++){
        if(nums[in]<0){
            nums[in]=(nums[in])*(-1);
        }
    }   
    sort(nums.begin(),nums.end());
    return (long long)(10e4 *nums[nums.size()-1]*nums[nums.size()-2]);
    }
};