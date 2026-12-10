class Solution {
public:
    void reverse(vector<char>& s,int left, int right) {
        // Base Case
        if(left >= right)
            return;
        swap(s[left++],s[right--]);
        // Recursive Case
        reverse(s,left,right);
    }
    void reverseString(vector<char>& s) {
        // final output
        reverse(s,0,s.size() - 1);
    }
};