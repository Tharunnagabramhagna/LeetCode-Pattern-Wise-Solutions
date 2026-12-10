class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int ten = 0, five = 0;

        // Basic Concept :-
        // $ 10 ---> $5 + $5
        // $ 20 ---> $10 + $5 (or) $5 + $5 + $5

        for(int bill : bills) {
            // count the fives
            if(bill == 5)
                five++;
            // count the tens
            if(bill == 10) {
                // Edge Case - 1 : (no change for ten)
                if(five == 0)
                    return false;
                ten++;
                five--;
            }
            if(bill == 20) {
                // Edge Case - 2 : (no change for twenty)
                if(five == 0)
                    return false;
                // Edge Case - 3 : (no change for twenty in the form of ten's)
                else if(ten == 0) {
                    if(five >= 3)
                        five -= 3;
                    else // no change for twenty at all
                        return false;
                } else {
                    // Normal Change avaliable case
                    ten--;
                    five--;
                }
            }
        }

        return true;
    }
};