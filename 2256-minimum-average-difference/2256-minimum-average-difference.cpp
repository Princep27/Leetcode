class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;
        for(int i=0;i<n;++i){
            sum += 1LL*nums[i];
        }

        long long mini = INT_MAX;
        int ans = -1;

        long long cur_sum = 0;
        for(int i=0;i<n;++i){
            cur_sum += 1LL*nums[i];
            long long left = cur_sum/(i+1);
            long long right = (i != n-1 ? (sum - cur_sum)/(n-i-1) : 0);
            long long diff = abs(left-right);
            if(diff < mini){
                mini = diff;
                ans = i;
            }
        }

        return ans;
    }
};