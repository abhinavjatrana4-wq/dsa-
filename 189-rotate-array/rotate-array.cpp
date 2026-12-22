class Solution {
public:
void ReverseRange(vector<int>& nums , int left , int right ){
    while(left < right){
        swap(nums[left] , nums[right]);
        left++ ; 
        right-- ;
    }

}
    void rotate(vector<int>& nums, int k) {
      int n = nums.size();
      if(n <= 1 ){
        return ;
      }


      k = k % n ;
      if(k == 0 )  return ;
      ReverseRange(nums , 0 , n-1 );
      ReverseRange(nums, 0, k -1 );

      ReverseRange(nums , k, n -1 );

    }
};