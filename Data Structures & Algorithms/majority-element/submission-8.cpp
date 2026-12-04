class Solution {
public:
    int majorityElement(vector<int>& nums) {
        //print majority element which occurs more than n/2 times in an array
        int n= nums.size();
        for(int num : nums){
            int count=0;
            for(int i : nums){
                if(i==num){
                    count++;
                }
            }
            if(count>n/2){
                return num;
            }
        }
        return -1;
    }
};