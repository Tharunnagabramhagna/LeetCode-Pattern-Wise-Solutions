class Solution {
public:
    // shortcut
    bool isVowel(char c) {
        return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
    }
    int maxVowels(string s, int k) {
        int maxCount = 0, count = 0;
        
        // step-1 : Check the first window
        for(int i = 0; i < k; i++) {
            if(isVowel(s[i]))
                count++;
        }

        maxCount = count; // Safe handling the one window case

        // step-2 : Check all the remaining windows
        for(int i = k; i < s.size(); i++) {
            // left pointer (removed if involoved in count)
            if(isVowel(s[i-k]))
                count--;
            if(isVowel(s[i])) // right pointer (add them)
                count++;
            // comparsion
            maxCount = max(maxCount, count);
            // Condition in question
            if(maxCount == k)
                return maxCount;
        }

        return maxCount; // Final Result
    }
};