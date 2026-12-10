class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int st = 0,end = numbers.size() - 1;
        while(st <= end)
        {
            int answer = numbers[st] + numbers[end];
            if(answer == target)
            {
                return {st+1,end+1};
            } else if (answer < target)
                st++; // right searching
            else
                end--; // left searching
        }
        return {};
    }
};