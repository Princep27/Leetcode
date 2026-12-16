class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;

        vector<int> left(n,1);
        vector<int> right(n,1);
        for(int i=1;i<n;++i){
            if(nums[i] >= nums[i-1])
                left[i] = left[i-1] + 1;
        }
        for(int i=n-2;i>=0;--i){
            if(nums[i] <= nums[i+1])
                right[i] = right[i+1]+1;
        }

        ans = max(right[0],left[n-1]);
        for(int i=0;i<n;++i){
            int lcnt = (i != 0 ? left[i-1] : 0);
            int rcnt = (i != n-1 ? right[i+1] : 0);
            int lval = (i != 0 ? nums[i-1] : INT_MIN);
            int rval = (i != n-1 ? nums[i+1] : INT_MAX);
            if(lval <= rval){
                ans = max(ans, rcnt + lcnt + 1);
            }else{
                ans = max(ans, max(rcnt,lcnt)+1);
            }
        }
        return ans;
    }
};