class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int x = 0;
        int k = 0;
        while (k < n) {
            if (hamsters[k] == 'H') {
                if (k + 1 < n && hamsters[k + 1] == '.') {
                    x++;
                    k += 3;
                } else if (k > 0 && hamsters[k - 1] == '.') {
                    x++;
                    k++;
                } else {
                    return -1;
                }
            } else {
                k++;
            }
        }
        return x;
    }
};