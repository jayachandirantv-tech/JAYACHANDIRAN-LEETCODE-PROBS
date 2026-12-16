class Solution {
public:
    int longestSubarray(vector<int>& nums) {
       int N=nums.size();
       if(N==1) return 1;
       int res=0;
       vector<int>left(nums.size());                        
       vector<int>right(nums.size());       
       // for every element we will be size of the non decreasing subarray this is for the right side of an element
       for(int in=N-1;in>=0;in--){  
         if(in==N-1){
            right[in]=1;    
            continue;       
         }          
         if(nums[in]<=nums[in+1]){
           right[in]=right[in+1]+1;
         }
         else{
            right[in]=1;
         }
       }
      // the left side of an element
      for(int in=0;in<N;in++){
        if(in==0){ 
             left[in]=1;
             continue;
        }
        if(nums[in]>=nums[in-1]){
            left[in]=left[in-1]+1;
        }
        else{
            left[in]=1;
        }
      }      // until this we found the non decreasing array size on the left and the right side of an element
     
     // NOW DP TRAVERSAL AND TO FIND THE MAX SIZE OF THE ARRAY
    int count=1;
    // to find the size of the array without replacing the element that the maximum size of the increasing subarray
    for(int in=1;in<N;in++){
        if(nums[in]>=nums[in-1]){
            count++;
            res=max(res,count);
        }
        else{
            count=1;
        }
    }
    // at every pos we need to check what do we get after the replacement why because consider:
    // nums = [1, 2, 5, 3, 4, 6, 7] here the condition of the nums[in-1]>nums[in] then the first three acts as seperate and the next acts as seperate but we want all as one so we make 5 to change and work to that if we change the 5 to 3 then whole array is a increasing subarray
     for(int in=0;in<N;in++){
           if(in==0){
            res=max(res,1+right[in+1]);
           }
           else if(in==N-1){
            res=max(res,1+left[in-1]);
           }
           else{
            if(nums[in-1]<=nums[in+1]){
                res=max(res,left[in-1]+1+right[in+1]);
            }
            else{
                int len=max(right[in+1],left[in-1]);
                res=max(res,len+1); 
            }
           }
     }
     return res;  
    }
};