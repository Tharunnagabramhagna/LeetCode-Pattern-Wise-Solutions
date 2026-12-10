// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int st = 1, end = n; // [1,2,....,n]

        while(st < end) {
            int mid = st + (end - st) / 2;
            // mid (or) the before ones are possible answers
            if(isBadVersion(mid))
                end = mid;
            else // if it not a badVersion then move right from the entire part
                st = mid + 1;
        }

        return st; // st == end => ans is st (or) end
    }
};