// The API isBadVersion is defined for you.
// bool isBadVersion(int version);
using ll = long long;

class Solution {
public:
    int firstBadVersion(int n) {
        ll low = 0, high = n, mid;
        while (low <= high) {
            mid = low + ((high - low) >> 1);
            if (!isBadVersion((int)mid))
                low = mid + 1;
            if (isBadVersion(int(mid))) {
                if (!isBadVersion((int)mid - 1))
                    return (int)mid;
                else
                    high = mid;
            }
        }
        return -1;
    }
};