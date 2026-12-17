class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> left(n, 2), right(n, 2);

        left[0] = 1;
        right[n-1] = 1;

        int ans = 2;

        // Left arithmetic subarray
        for(int i=2; i<n; i++) {
            if(nums[i]-nums[i-1] == nums[i-1]-nums[i-2]) {
                left[i] = left[i-1] + 1;
            }

            ans = max(ans, left[i]);
        }

        // Right arithmetic subarray
        for(int i=n-3; i>=0; i--) {
            if(nums[i+1]-nums[i] == nums[i+2]-nums[i+1]) {
                right[i] = right[i+1] + 1;
            }
        }

        // Try replacing each element
        for(int i=0; i<n; i++) {

            // Extend left
            if(i>0) {
                ans = max(ans, left[i-1]+1);
            }

            // Extend right
            if(i<n-1) {
                ans = max(ans, right[i+1]+1);
            }

            // Connect left and right
            if(i>0 && i<n-1) {

                int diff = nums[i+1]-nums[i-1];

                // Replacement must be an integer
                if(diff % 2 != 0) continue;

                int d = diff/2;

                int l = 1;
                int r = 1;

                // Can we include the complete left segment?
                if(i>=2 &&
                   nums[i-1]-nums[i-2] == d) {
                    l = left[i-1];
                }

                // Can we include the complete right segment?
                if(i+2<n &&
                   nums[i+2]-nums[i+1] == d) {
                    r = right[i+1];
                }

                ans = max(ans, l+1+r);
            }
        }

        return min(ans, n);
    }
};