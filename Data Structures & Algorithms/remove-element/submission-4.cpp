class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        //remove all occurrence of val in number
        //k= frequency of that val and output will be without that number, the number of elements in the matrix remains the same and are represented using blank spaces.
        //brute force
        //two pointer
        int k=0;
        for(int i=0; i<nums.size(); i++){
            if(nums[i]!= val){
                nums[k++]= nums[i];
            }
        }
        return k;
    }
};