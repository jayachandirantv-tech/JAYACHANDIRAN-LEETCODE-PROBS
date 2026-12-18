class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int N = nums.size();

        vector<int> leftDiff(N, 0);
        vector<int> rightDiff(N, 0);

        vector<int> leftLen(N, 1);
        vector<int> rightLen(N, 1);

        // Build the right DP
        for(int in=N-2; in>=0; in--) {
            int diff = nums[in+1] - nums[in];

            rightDiff[in] = diff;
            rightLen[in] = 2;

            if(in+1 < N-1 && rightDiff[in+1] == diff) {
                rightLen[in] = rightLen[in+1] + 1;
            }
        }

        // Build the left DP
        for(int in=1; in<N; in++) {
            int diff = nums[in] - nums[in-1];

            leftDiff[in] = diff;
            leftLen[in] = 2;

            if(in-1 > 0 && leftDiff[in-1] == diff) {
                leftLen[in] = leftLen[in-1] + 1;
            }
        }

        // Calculate the maximum length
        int res = 2;

        for(int in=0; in<N; in++) {

            // Replace the first element
            if(in == 0) {
                res = max(res, rightLen[in+1] + 1);
                continue;
            }

            // Replace the last element
            if(in == N-1) {
                res = max(res, leftLen[in-1] + 1);
                continue;
            }

            int l = nums[in-1];
            int r = nums[in+1];

            // Case 1: No replacement needed
            if(nums[in]-nums[in-1] == nums[in+1]-nums[in]) {
                int diff = nums[in]-nums[in-1];

                int llen = 1;
                int rlen = 1;

                if(leftDiff[in-1] == diff) {
                    llen = leftLen[in-1];
                }

                if(rightDiff[in+1] == diff) {
                    rlen = rightLen[in+1];
                }

                res = max(res, llen+1+rlen);
            }

            // Case 2: Replace the current element to combine both sides
            else if((l+r)%2 == 0) {
                int diff = (r-l)/2;

                int llen = 1;
                int rlen = 1;

                if(leftDiff[in-1] == diff) {
                    llen = leftLen[in-1];
                }

                if(rightDiff[in+1] == diff) {
                    rlen = rightLen[in+1];
                }

                res = max(res, llen+1+rlen);
            }

            // Case 3: Extend either side independently
            res = max(res, max(leftLen[in-1], rightLen[in+1])+1);
        }

        return res;
    }
};