class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int> result(nums.size()) ;
        int positive = 0 ;
        int negative = 1 ;
        for(int value : nums){
            if(value > 0 ){
                result[positive] = value;
                positive += 2 ;
            }
            else{
                result[negative] = value ;
                negative += 2 ;
            }
        }
        return result  ;
    }
};