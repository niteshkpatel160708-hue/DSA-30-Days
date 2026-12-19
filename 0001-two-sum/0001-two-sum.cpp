class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // Maps: number -> its index
        unordered_map<int, int> seen;

        for (int i = 0; i < nums.size(); i++) {
            int needed = target - nums[i];

            // Check if the partner number was already seen
            if (seen.count(needed)) {
                return {seen[needed], i};
            }

            // Otherwise, store the current number and its index
            seen[nums[i]] = i;
        }

        return {}; // Guaranteed to have a solution per problem constraints
    }
};