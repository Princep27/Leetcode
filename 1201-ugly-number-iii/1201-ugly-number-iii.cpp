#include <bits/stdc++.h>
class Solution {
public:
    int nthUglyNumber(long long n, long long a, long long b, long long c) {
        long long l = 1, r = 2000000001;
        long long ans = 0;
        while(l <= r){
            long long mid = (l+r)/2;
            long long cnt = 0;
            cnt += mid/a;
            cnt += mid/b;
            cnt += mid/c;
            long long lcm_ab = a*b/__gcd(a,b);
            long long lcm_bc = b*c/__gcd(b,c);
            long long lcm_ac = a*c/__gcd(a,c);
            long long lcm_abc = lcm_ab / __gcd(lcm_ab, 1LL*c) * c;
            cnt -= mid/lcm_ab;
            cnt -= mid/lcm_bc;
            cnt -= mid/lcm_ac;
            cnt += mid/lcm_abc;

            if(cnt >= 1LL*n){
                ans = mid;
                r = mid-1;
            }else{
                l = mid+1;
            }
        }
        return (int)ans;
    }
};