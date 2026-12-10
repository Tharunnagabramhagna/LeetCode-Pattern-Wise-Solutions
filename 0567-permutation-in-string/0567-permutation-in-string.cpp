class Solution {
public:
    bool isFreqSame(int freq1[], int freq2[]) {
        // compare every character of alphabets
        for(int i = 0; i < 26; i++) {
            if(freq1[i] != freq2[i])
                return false;
        }
        return true;
    }
    bool checkInclusion(string s1, string s2) {
        // Edge Case
        if(s1.length() > s2.length())
            return false;

        // Step-1 : Create 2 arrays for comparsion of frequencies
        int s1Freq[26] = {0};
        int windowFreq[26] = {0};
        
        // Step-2 : Check the first window
        for(int i = 0; i < s1.length(); i++) {
            s1Freq[s1[i] - 'a']++;
            windowFreq[s2[i] - 'a']++;
        }
        
        // Early exit - if the permutation is found
        if(isFreqSame(s1Freq,windowFreq))
            return true;
        
        // Step-3 : Check the remaining windows of s1 size
        for(int i = s1.length(); i < s2.length(); i++) {
            windowFreq[s2[i] - 'a']++; // add right char
            windowFreq[s2[i - s1.length()] - 'a']--; // remove left char
            // if we found the permutation - 2nd early exit
            if(isFreqSame(s1Freq,windowFreq))
                return true;
        }

        return false; // no permutation found case
    }
};