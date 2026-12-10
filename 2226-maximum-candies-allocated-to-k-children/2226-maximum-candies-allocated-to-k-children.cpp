class Solution {
public:
    bool isCandy(vector<int>& candies, long long k, long long maxCandy) {
        long long children = 0;

        for(int c : candies)
            // candy for each child
            children += (c / maxCandy);
        
        return (children >= k) ? true : false;
    }
    int maximumCandies(vector<int>& candies, long long k) {
        long long st = 1, end = 0, maxCandies = 0;

        for(int c : candies)
            end = max(end, (long long)c);
        
        while(st <= end) {
            long long mid = st + (end - st) / 2;
            // search for max possible value
            if(isCandy(candies,k,mid)) {
                maxCandies = mid;
                st = mid + 1; // right search
            } else
                end = mid - 1; // left search
        }

        return (int)maxCandies; // Final Result
    }
};