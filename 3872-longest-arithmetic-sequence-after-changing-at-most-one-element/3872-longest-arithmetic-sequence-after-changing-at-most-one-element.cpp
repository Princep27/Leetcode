class Solution {
public:
    int longestArithmetic(vector<int>& nums) {

        int n = nums.size();
        int m = n-1;
        int ans = 0;
        vector<int> diff;
        vector<int> left(n-1,1);
        vector<int> right(n-1,1);

        for(int i=1;i<n;++i){
            diff.push_back(nums[i-1]-nums[i]);
        }
        
        for(int i=1;i<m;++i){
            if(diff[i-1] == diff[i]) left[i] = left[i-1] + 1;
        }

        for(int i=m-2;i>=0;--i){
            if(diff[i+1] == diff[i]) right[i] = right[i+1] + 1;
        }

        int l = 0, r = 3;
        while(r < m){
            int midsum = diff[l+1] + diff[r-1];
            int onlyleftcnt = left[l]+2;
            if(midsum == diff[l]*2) onlyleftcnt += 1;
            
            int onlyrightcnt = right[r]+2;
            if(midsum == diff[r]*2) onlyrightcnt += 1;

            int bothcnt = 0;
            if(midsum == diff[l]*2 && midsum == diff[r]*2)
                bothcnt = left[l] + right[r] + 3;
            
            ans = max(ans, max(onlyleftcnt, max(onlyrightcnt,bothcnt)));

            ++l; ++r;
        }

        // r = 2
        if(diff[0]+diff[1] == diff[2]*2) ans = max(ans, right[2]+3);
        else ans = max(ans, right[2]+2);

        //r = 1
        ans = max(ans, right[1]+2);

        //r = 0
        ans = max(ans, right[0]+1);

        //l = m-3 -> r = m
        if(diff[m-1]+diff[m-2] == diff[m-3]*2) ans = max(ans, left[m-3]+3);
        else ans = max(ans, left[m-3]+2);

        //l = m-2 -> r = m+1
        ans = max(ans, left[m-2]+2);

        //l = m-1 -> r = m+2
        ans = max(ans, left[m-1]+1);

        // for(auto it: diff) cout<<it<<" "; cout<<endl;
        // for(auto it : left) cout<<it<<" "; cout<<endl;
        // for(auto it: right) cout<<it<<" ";

        return ans;
    }
};

// 5 4 3 2 9

// 1 1 1 -1
