class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long sum = accumulate(nums.begin(), nums.end(), 0LL);
        if (n == 1 || sum == 0) {
            return 0;
        }
        long long curr = 0, mini = INT_MAX;
        int indx = -1;
        for (int i = 0; i < n; i++) {
            long long temp = mini;
            curr += nums[i];
            if ((n - i - 1) == 0) {
                long long calc = sum / (n);
                mini = min(mini, calc);
                if (temp != mini) {
                    indx = i;
                }
                break;
            }
            long long first = abs((curr) / (i + 1));
            long long last = abs((sum - curr) / (n - i - 1));
            mini = min(abs(first - last), mini);
            if (temp != mini) {
                indx = i;
            }
        }
        cout << mini;
        return indx;
    }
};