class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> reviewed;
        for (int i = 0; i < nums.size(); i++) {
            int remainder = target - nums[i];
            if (reviewed.find(remainder) != reviewed.end()) {
                return {reviewed[remainder], i};
            }
            reviewed.insert({nums[i], i});
        }
        return {};
    }
};
