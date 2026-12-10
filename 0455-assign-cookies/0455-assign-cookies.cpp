class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        // g => children ; s => cookies
        // condition => (s[j] >= g[i])

        // Step-1 : Sort the arrays (for unsorted order)
        sort(g.begin(),g.end());
        sort(s.begin(),s.end());

        // Step-2 : Two pointers approach

        int i = 0, j = 0, children = 0;

        while(i < g.size() && j < s.size()) {
            if(s[j] >= g[i]) {
                // give the cookie to the child
                children++;
                // go to nxt child only after giving a cookie to a child
                i++;
            }
            j++; // update the cookies
        }

        return children; // Final Result
    }
};