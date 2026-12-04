class Solution {
public:
    int majorityElement(vector<int>& nums) {
        //print majority element which occurs more than n/2 times in an array
        //hashmap
        sort(nums.begin(), nums.end());
        return nums[nums.size()/2];
    }
};