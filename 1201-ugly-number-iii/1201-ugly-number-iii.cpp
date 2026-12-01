class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long A = a;
        long long B = b;
        long long C = c;
        long long Botha_b = lcm(A,B);
        long long Bothb_c = lcm(B,C);
        long long Bothc_a = lcm(C,A);
        long long Alla_b_c = lcm(Botha_b,C);

        long long low = 1;
        long long high = 2000000000;

        while(low < high)
        {
            long long mid = low + (high - low) / 2;

            long long count = mid / A + mid / B + mid / C 
                        - mid / Botha_b - mid / Bothb_c - mid / Bothc_a 
                        + mid / Alla_b_c;

            if(count >= n)
            {
                high = mid;
            }
            else
            {
                low = mid + 1;
            }
        }

        return low;
    }
};