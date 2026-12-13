class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int max1 = -1;
        int max2 = -1;
        for(int i=0;i<nums.size();++i){
            if(abs(nums[i]) > max1){
                max2 = max1;
                max1 = abs(nums[i]);
            }else{
                max2 = max(max2, abs(nums[i]));
            }
        }
        return abs(1LL*max1*max2*100000);
    }
};