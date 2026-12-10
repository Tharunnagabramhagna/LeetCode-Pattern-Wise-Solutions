class Solution {
public:
    char nextGreatestLetter(vector<char>&letters, char target) {
        int st = 0, end = letters.size() - 1;
        char ans = letters[0];

        while(st <= end) {
            int mid = st + (end - st) / 2;
            if(letters[mid] > target) {
                ans = letters[mid];
                end = mid - 1; // left search for minimum answer
            } else
                st = mid + 1; // right search for required answer
        }

        return ans; // Final Result
    }
};