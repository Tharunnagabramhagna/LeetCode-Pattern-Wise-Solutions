class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int left = 0, maxFruits = 0;

        unordered_map<int,int> m; // [fruitType, count]

        // Almost similar to 424 problem pattern
        for(int right = 0; right < fruits.size(); right++) {
            m[fruits[right]]++; // increment in map
            // only two brackets are allowed
            while(m.size() > 2) {
                // compress the window
                m[fruits[left]]--;
                // erase the invalid fruit type
                if(m[fruits[left]] == 0)
                    m.erase(fruits[left]);
                left++; // move to nxt window
            }
            // only valid windows are allowed
            maxFruits = max(maxFruits, right-left+1);
        }

        return maxFruits; // Final Result
    }
};