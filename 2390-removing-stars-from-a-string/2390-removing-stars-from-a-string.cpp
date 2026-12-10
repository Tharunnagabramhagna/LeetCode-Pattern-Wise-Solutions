class Solution {
public:
    string removeStars(string s) {
        stack<int>st;
        string word;

        // step-1 : Scan and remove the chars + stars from the whole string
        for(int i = 0; i < s.length(); i++) {
            if(s[i] == '*')
                st.pop();
            else
                st.push(s[i]);
        }

        // step-2 : Store the ans to a string
        while(!st.empty()) {
            word.push_back(st.top());
            st.pop();
        }
        
        // step-3 : Reverse the string to get the required ans
        reverse(word.begin(),word.end());

        return word; // Final Result
    }
};