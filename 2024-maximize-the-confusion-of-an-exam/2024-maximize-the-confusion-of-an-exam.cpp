class Solution {
public:
    int maxConsecutiveAnswers(string answerKey, int k) {
        // count1 => True count ; count2 => False count
        int left = 0, maxLen = 0, count1 = 0, count2 = 0;

        for(int right = 0; right < answerKey.size(); right++) {
            // count the true and false with ternary st
            answerKey[right] == 'T' ? count1++ : count2++;
            // compress the window in operators greater than k
            while((right-left+1) - max(count1,count2) > k) {
                answerKey[left] == 'T' ? count1-- : count2--;
                left++;
            }
            // keep only vaild window sizes
            maxLen = max(maxLen, right-left+1);
        }

        return maxLen; // Final Result
    }
};