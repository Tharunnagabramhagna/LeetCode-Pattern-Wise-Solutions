class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        // Edge Case (optional)
        if(numbers.size() == 0)
            return {};
        
        // Approach => Similar tp Binary Search

        int i = 0, j = numbers.size() - 1; // opp pointers

        while(i < j) {
            if(numbers[i] + numbers[j] > target) // E.g.1. 2 + 15 > 9
                j--;
            else if(numbers[i] + numbers[j] < target) // E.g. 2 + 5 < 9 (dummy)
                i++;
            else
                return {i+1,j+1}; // E.g. 2 + 7 == 9
        }

        return {}; // return empty vector
    }
};