class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int left = 0, maxLen = 0;

        unordered_map<char,int>m; // [word, idx]

        // Traverse through the whole string
        for(int right = 0; right < s.length(); right++) {
            // Moving through only valid windows
            if(m.find(s[right]) != m.end()) {
                left = max(left, m[s[right]] + 1);
            }
            // Inserting the window chars
            m[s[right]] = right;
            // Updation of max length
            maxLen = max(maxLen, right - left + 1);
        }

        return maxLen; // Final Result
    }
};