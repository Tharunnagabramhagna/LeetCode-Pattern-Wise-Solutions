class Solution {
public:
    int candy(vector<int>& ratings) {
        // Step-1 : Assign minimum no of candy's for each children
        vector<int> candy(ratings.size(),1);

        // Step-2 : Do first-pass from left ---> right
        for(int i = 0; i < ratings.size() - 1; i++) {
            // Assigning values while comparing with elements
            // It handles comparing increasing ratings (E.g. A ---> B)
            if(ratings[i] < ratings[i+1])
                candy[i+1] += candy[i];
        }

        // Step-3 : Do second-pass from right ---> left
        for(int i = ratings.size() - 2; i >= 0; i--) {
            // Assigned make possible value directly in this direction
            // It handles comparing decreasing ratings (E.g. B ---> A)
            if(ratings[i] > ratings[i+1])
                candy[i] = max(candy[i],candy[i+1] + 1);
        }

        int minCandy = 0; // To Store the final answer

        // Step-4 : Feed all the candy values to final minimum value of all candies
        for(int c : candy) 
            minCandy += c;

        return minCandy; // Final Result

    }
};