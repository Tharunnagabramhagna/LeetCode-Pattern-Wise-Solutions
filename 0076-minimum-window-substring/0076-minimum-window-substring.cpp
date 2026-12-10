class Solution {
public:
    string minWindow(string s, string t) {
        // Edge Case
        if(t.length() > s.length())
            return "";
        
        unordered_map<char,int> tFreq, window;

        // step-1 : Count the freq in t string
        for(auto ch : t)
            tFreq[ch]++;
        
        // formed => counts the reuired letters of t in s string
        int formed = 0, left = 0, minLen = INT_MAX, minLeft = 0;
        
        // step-2 : Traverse through string 's' and add chars in window
        for(int right = 0; right < s.length(); right++) {
            char ch = s[right];
            window[ch]++; // add freq count of chars in 'c'

            // check if we have the same char as t string in here
            if(tFreq.count(ch) && window[ch] == tFreq[ch])
                formed++;
            
            // step-3 : Shrink the window for smaller vaild strings
            while(formed == tFreq.size()) {
                // update the valid window length
                if(right-left+1 < minLen) {
                    minLen = right-left+1;
                    minLeft = left; // takes the st point of valid window
                }

                window[s[left]]--; // compress the window

                // remove the prev window count if it's not as same as t char
                if(tFreq.count(s[left]) && 
                    window[s[left]] < tFreq[s[left]])
                    formed--;
                
                left++; // move to next window
            }
        }

        // substr => right idx to end idx of valid window
        return minLen == INT_MAX ? "" : s.substr(minLeft,minLen); // Final Result
    }
};