class Solution {
public:
    int characterReplacement(string s, int k) {
        int left = 0, maxLen = 0, count = 0;

        unordered_map<char,int>m; // [word, count]

        for(int right = 0; right < s.length(); right++) {
            // Stores the mac freq of a char
            count = max(count, ++m[s[right]]);
            // checks if char meets the given condition
            while((right-left+1) - count > k) {
                // Updates the values in map in real time
                m[s[left]]--;
                // Moving to correct window
                left++;
            }
            // Updates the longest valid window length
            maxLen = max(maxLen, right-left+1);
        }

        return maxLen; // Final Result
    }
};