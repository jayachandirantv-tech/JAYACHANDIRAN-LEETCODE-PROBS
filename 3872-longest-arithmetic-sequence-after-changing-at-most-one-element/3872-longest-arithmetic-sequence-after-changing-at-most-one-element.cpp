class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
       int N=nums.size();
       int res=2;
       // to store the difference in the array
       vector<int>leftdiff(N,0);
       vector<int>rightdiff(N,0);
  
      // to store the len of the difference array
      vector<int>leftlen(N,1);
      vector<int>rightlen(N,1);
 
      // Calculating the left diffence array values and its length
      for(int in=0;in<N;in++){
        if(in==0){
            continue;
        }
        int diff=nums[in]-nums[in-1];
        leftdiff[in]=diff;
        leftlen[in]=2;

        if(in-1>0 && leftdiff[in]==leftdiff[in-1]){
            leftlen[in]=leftlen[in-1]+1;
        }
      }
      // calculating similarly for the right
      for(int in=N-1;in>=0;in--){
        if(in==N-1){
            continue;
        }
        int diff=nums[in+1]-nums[in];
        rightdiff[in]=diff;
        rightlen[in]=2;
        if(in+1< N-1 && rightdiff[in+1]==rightdiff[in] ){
            rightlen[in]=rightlen[in+1]+1;
        }
      }

      // calculate the longest sequence

      for(int in=0;in<N;in++){
        if(in==0){
           res=max(res,rightlen[in+1]+1);
           continue;
        }
        if(in==N-1){
            res=max(res,leftlen[in-1]+1);
            continue;
        }
        int l=nums[in-1];
        int r=nums[in+1];
        if(nums[in]-nums[in-1]==nums[in+1]-nums[in]){
            int diff=nums[in]-nums[in-1];
            int llen=1;
            int rlen=1;

            if(leftdiff[in-1]==diff){
              llen=leftlen[in-1];
            }
            if(rightdiff[in+1]==diff){
                rlen=rightlen[in+1];
            }
            res=max(res,rlen+1+llen);
        }
        else if((l+r)%2==0){
            int diff=(r-l)/2;
            int num=(l+r)/2;
            int rlen=1;
            int llen=1;
            if(rightdiff[in+1]==diff){
                rlen=rightlen[in+1];
            }
            if(leftdiff[in-1]==diff){
                llen=leftlen[in-1];
            }
            res=max(res,rlen+1+llen);
             // Even if we cannot combine both the left and right sides,
           // we can still extend either side independently by replacing
           // the current element. So, take the maximum length from both
           // sides and add 1 for the replaced element.
             res=max(res,max(rightlen[in+1],leftlen[in-1])+1);
        }
        else{
            res=max(res,max(rightlen[in+1],leftlen[in-1])+1);
        }
      }
      return res;     
    }
};