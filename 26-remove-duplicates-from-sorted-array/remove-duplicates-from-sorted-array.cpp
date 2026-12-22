class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        if(n == 0){
            return 0 ;
        }
        int uniqueposition = 1 ;
        for(int i = 1 ; i < n ; i++){
            int current = i ;
            if(nums[current] != nums[uniqueposition -1 ]){
               nums[uniqueposition] = nums[current]  ;
               uniqueposition ++;
            }



        }
return uniqueposition ;
    }
};