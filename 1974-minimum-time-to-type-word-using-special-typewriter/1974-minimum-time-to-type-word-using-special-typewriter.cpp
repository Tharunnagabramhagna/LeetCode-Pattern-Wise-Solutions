class Solution {
public:
    int minTimeToType(string word) {
        int minTime = word.length(); // total Time needed to type each letter

        char cycleCh = 'a'; // The wheel is at 'a' intially

        for(int i = 0; i < word.length(); i++) {
            // find the time taken by the wheel to reach word[i] character
            int diff = abs(int(word[i] - cycleCh));
            // change the wheel pointer for the next iteration
            cycleCh = word[i];
            // find the minimum Time taken
            // E.g. a ---> z is 25 but z <--- a is 26-25 = 1
            minTime += min(diff, 26 - diff);
        }

        return minTime; // Final Result
    }
};