// time: O(n)   space: O(n)
// key idea: store number -> index; check if (target - nums[i]) is already in the map
// messed up: swapped key/value (nums_map[nums[i]] = i), and used .count() instead of [partner] when returning

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> nums_map;
        for (int i = 0; i < nums.size(); i++) {
            int partner = target - nums[i];
            if (nums_map.count(partner)) return {nums_map[partner], i};
            nums_map[nums[i]] = i;
        }
        return {};
    }
};