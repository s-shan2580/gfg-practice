class Solution {
  public:
    bool isMaxHeap(vector<int> &arr) {
      // code here
      int i = 0;
      int n = (arr.size() / 2) - 1;

      while (i <= n) {
        int l = 2 * i + 1;
        int r = 2 * i + 2;
        if ((l<arr.size() && arr[i] < arr[l]) ||
            (r<arr.size() && arr[i] < arr[r]))
        {
          return false;
        }
        i++;
      }
      
      return true;
    }
};
