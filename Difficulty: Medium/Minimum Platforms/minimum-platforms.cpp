class Solution {
  public:
    int minPlatform(vector<int>& a, vector<int>& d) {
        sort(a.begin(), a.end());
        sort(d.begin(), d.end());

        int n = a.size();
        int i = 0, j = 0;
        int platf = 0, maxPlatf = 0;

        while (i < n && j < n) {
            if (a[i] <= d[j]) {
                platf++;
                maxPlatf = max(maxPlatf, platf);
                i++;
            } else {
                platf--;
                j++;
            }
        }
        return maxPlatf;
    }
};
