class Solution {
public:
    bool isFreqSame(int freq1[], int freq2[]) {
        for(int i = 0; i < 26; i++) {
            if(freq1[i] != freq2[i])
                return false;
        }
        return true;
    }
    vector<int> findAnagrams(string s, string p) {
        // Edge Case
        if(p.length() > s.length())
            return {};
        
        vector<int> ans; // Stores answeer

        // stores the freq of 2 strings
        int pFreq[26] = {0};
        int windowFreq[26] = {0};

        // step-1 : Store the freq of p and first window
        for(int i = 0; i < p.length(); i++) {
            pFreq[p[i] - 'a']++;
            windowFreq[s[i] - 'a']++;
        }
        
        // check the condition (Early Exit)
        if(isFreqSame(pFreq, windowFreq))
            ans.push_back(0);

        // step-2 : Check the remaining windows and compare for ans
        for(int i = p.length(); i < s.length(); i++) {
            windowFreq[s[i] - 'a']++;
            windowFreq[s[i - p.length()] - 'a']--;
            // check the condition (early exit)
            if(isFreqSame(pFreq,windowFreq))
                ans.push_back(i-p.length() + 1); // i-k+1
        }

        return ans; // Final Result
    }
};