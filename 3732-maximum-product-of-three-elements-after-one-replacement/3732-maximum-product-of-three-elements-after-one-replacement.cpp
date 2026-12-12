class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long mx = 0, mx2 = 0;

        for (int x : nums) {
            long long y = abs((long long)x);

            if (y > mx) {
                mx2 = mx;
                mx = y;
            }
            else if (y > mx2) {
                mx2 = y;
            }
        }

        return mx * mx2 * 100000LL;
    }
};