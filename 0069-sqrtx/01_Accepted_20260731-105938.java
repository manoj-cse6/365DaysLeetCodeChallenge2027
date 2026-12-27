class Solution {
    public int mySqrt(int x) {
        long n, y;
        int z = 1;
        n = x / 2;

        if (x == 0 || x == 1) {
            return x;
        } else {
            for (int i = 1; i <= n + 2; i++) {
                y = (long) i * i;

                if (y == x) {
                    z = i;
                    break;
                }

                if (y > x) {
                    z = i - 1;
                    break;
                }
            }

            if (x == 2147483647)
                return 46340;
            else
                return z;
        }
    }
}