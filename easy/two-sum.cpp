/*
 * Problem: Two Sum
 * Difficulty: Easy
 * Language: cpp
 * URL: https://leetcode.com/problems/two-sum/
 * Date: 2026-01-28
 */

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int, int> mappa;
        for(int i = 0;i<nums.size();i++){
            if(mappa.count(target - nums[i]))
                return {mappa[target - nums[i]], i};
            mappa[nums[i]] = i;
        }
        return {};
    }
};