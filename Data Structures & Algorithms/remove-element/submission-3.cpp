class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        //remove all occurrence of val in number
        //k= frequency of that val and output will be without that number, the number of elements in the matrix remains the same and are represented using blank spaces.
        //brute force
        vector<int> tmp;
        for(int num : nums){
            if(num != val){
                tmp.push_back(num);
            }
        }
        
        for(int i=0; i<tmp.size(); i++){
            nums[i]= tmp[i];

        }
        return tmp.size();
    }
};