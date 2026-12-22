class Solution {
public:
    int search(vector<int>& nums, int target) {

        int left = 0;
        int right = nums.size()-1;

        while(left <= right){
            int mid = left + (right - left)/2;

            //1 target mil gaya
            if(nums[mid]== target){
                return mid;
            }
            //check karo left half sorted h
            if(nums[left]<= nums[mid]){

                //target left sorted half mein h
                if(nums[left]<= target && target <nums[mid]){
                    right = mid-1;
                }
                else{
                    left = mid+1;
                }
            }
            //otherwise right half sorted hoga
            else{
                //target right sorted half me h
                if(nums[mid]< target && target <= nums[right]){
                    left = mid+1;
                }
                else{
                    right = mid-1;
                }
              }
            }
            //target nhi mila
            return -1;
    }
};