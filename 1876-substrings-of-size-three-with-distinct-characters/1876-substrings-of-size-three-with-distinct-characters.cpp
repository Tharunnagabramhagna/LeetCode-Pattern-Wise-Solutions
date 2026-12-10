class Solution {
public:
    int countGoodSubstrings(string s) {
        int left = 0, count = 0;

        unordered_map<char, int> m; // [char, count]

        for(int right = 0; right < s.length(); right++) {
            m[s[right]]++; // count the freq of char

            // invalid window case
            while(right-left+1 > 3) {
                m[s[left]]--; // remove the invalid freq

                if(m[s[left]] == 0)
                    m.erase(s[left]);
                
                left++; // move to next window
            }

            // Count only valid windows
            if(right-left+1 == 3 && m.size() == 3)
                count++;
        }

        return count; // Final Result
    }
};