class Solution {
public:
    bool isRun(vector<int>& batteries, int n, long long maxTime) {
        long long powerPool = 0;

        for(int b : batteries)
            // it always take the min time for each battery
            powerPool += min((long long)b, maxTime);

        return powerPool >= ((long long)n * maxTime);
    }
    long long maxRunTime(int n, vector<int>& batteries) {
        long long st = 0, end = 0, ans = -1;

        for(int val : batteries)
            end += val;

        end /= n; // Avg power is the max time we can reach

        while(st <= end) {
            long long mid = st + (end - st) / 2;
            // search right for greater answer
            if(isRun(batteries,n,mid)) {
                ans = mid;
                st = mid + 1; // right search
            } else
                end = mid - 1; // left search
        }

        return ans;
    }
};