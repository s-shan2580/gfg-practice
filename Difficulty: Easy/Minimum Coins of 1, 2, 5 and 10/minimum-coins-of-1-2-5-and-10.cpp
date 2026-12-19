class Solution {
  public:
    int findMin(int n) { // match your platform's method signature if different
        int coins[] = {10, 5, 2, 1};
        int rem = n;
        int count = 0;

        for (int coin : coins) {
            if (rem == 0) break;
            count += rem / coin;
            rem %= coin;
        }

        return count;
    }
};
