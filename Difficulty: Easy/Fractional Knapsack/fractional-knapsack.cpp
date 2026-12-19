class Solution {
  public:
    double fractionalKnapsack(vector<int>& v, vector<int>& w, int cap) {
        vector<pair<double, int>> mp; // {vw, index}
        int rem_wt = cap;
        int i = 0;

        while (i < v.size()) {
            double vw = (double)v[i] / w[i];
            mp.push_back({vw, i});
            i++;
        }

        sort(mp.rbegin(), mp.rend());

        double val = 0;

        for (const auto& [a, b] : mp) {
            if (rem_wt == 0) break;

            if (w[b] <= rem_wt) {
                val += v[b];
                rem_wt -= w[b];
            } else {
                val += a * rem_wt;
                break;
            }
        }

        return val;
    }
};
