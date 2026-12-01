class Solution {
public:

    long long lcm(long long x,long long y){
        return (x/gcd(x,y))*y;
    }

    long long gcd(long long x,long long y){
        if(y == 0)return x;
        return gcd(y,x%y);
    }
    int nthUglyNumber(int n, int a, int b, int c) {

        long long ab = lcm(a,b);
        long long bc = lcm(b,c);
        long long ac = lcm(a,c);

        long long abc = lcm(ab,c);

        long long st=1;
        long long end = 2000000000;
        long long ans =0;

        while(st<= end){
            long long mid = st+(end-st)/2;

            long long count = mid/a +mid/b +mid/c -mid/ab -mid/bc -mid/ac +mid/abc;

            if(count >= n){
                ans = mid;
                end = mid-1;
            } 
            else{
                st = mid+1;
            }
        }
        return ans;      
    }
};