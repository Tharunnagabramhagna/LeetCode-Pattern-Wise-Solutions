class Solution {
public:
    int convertTime(string current, string correct) {
        int convCount = 0, hrs = 0, min = 0, currTime = 0, corTime = 0,
            diff = 0;

        // Step-1 : Convert the current and correct to minutes 
        hrs = stoi(current.substr(0, 2));
        min = stoi(current.substr(3));

        currTime = hrs * 60 + min;

        hrs = stoi(correct.substr(0, 2));
        min = stoi(correct.substr(3));

        corTime = hrs * 60 + min;

        // Step-2 : Calculate their difference
        diff = corTime - currTime;

        int arr[4] = {60, 15, 5, 1}; // form an array for valid operators

        // Step-3 : Count the valid op until the loop ends or diff becomes 0
        for (int i = 0; i < 4 && diff != 0; i++) {
            // valid op (if the arr element is divisible)
            if (diff / arr[i]) {
                // number of operations with the valid operator
                convCount += (diff / arr[i]);
                // reduce the diff for next iteration
                diff %= arr[i];
            }
        }

        return convCount; // Final Result
    }
};