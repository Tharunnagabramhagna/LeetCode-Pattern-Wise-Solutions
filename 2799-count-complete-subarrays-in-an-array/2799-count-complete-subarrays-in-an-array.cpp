class Solution {
public:
    int countCompleteSubarrays(vector<int>& nums) {
        unordered_map<int,int> freq; // [number, freq]
        int k = 0; // no. of required char

        // Stpe-1 : Find the distinct count values 
        for(auto ch : nums) {
            if(freq.find(ch) == freq.end())
                k++;
            freq[ch]++;
        }

        unordered_map<int,int> m; // [number, freq]

        int left = 0, count = 0;

        // Step-2 : Find the valid count of Complete sub-arrays
        for(int right = 0; right < nums.size(); right++) {
            m[nums[right]]++;

            // move to last valid window of valid windows
            while(m.size() == k) {
                m[nums[left]]--;

                if(m[nums[left]] == 0)
                    m.erase(nums[left]);
                
                left++;
            }
            // left gives the count of all the valid windows (Indirectly)
            count += left;
        }

        return count; // Final Result
    }
};