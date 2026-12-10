class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int totalGas = 0, totalCost = 0, currGas = 0, st = 0;

        for(int i = 0; i < gas.size(); i++) {
            // total amounts are measured to check the edge case
            totalGas += gas[i];
            totalCost += cost[i];
            // current gas in the tank
            currGas += (gas[i] - cost[i]);
            // invalid starting point case
            if(currGas < 0) {
                st = i + 1; // reset the starting point
                currGas = 0; // reset the gas 
            }
        }

        return (totalGas < totalCost) ? -1 : st; // Final Result (Checking edge case too)
    }
};