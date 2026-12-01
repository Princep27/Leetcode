#include <bits/stdc++.h>
class Solution {
public:
    int nthUglyNumber(long long n, long long a, long long b, long long c) {
        long long l = 1, r = 2000000001;
        long long ans = 0;
        long long lcm_ab = lcm(a,b);
        long long lcm_bc = lcm(b,c);
        long long lcm_ac = lcm(a,c);
        long long lcm_abc = lcm(lcm(a,b),c);
        while(l <= r){
            long long mid = (l+r)/2;
            long long cnt = 0;
            cnt += mid/a;
            cnt += mid/b;
            cnt += mid/c;
            cnt -= mid/lcm_bc;
            cnt -= mid/lcm_ab;
            cnt -= mid/lcm_ac;
            cnt += mid/lcm_abc;

            if(cnt >= n){
                ans = mid;
                r = mid-1;
            }else{
                l = mid+1;
            }
        }
        
        return (int)ans;
    }
};