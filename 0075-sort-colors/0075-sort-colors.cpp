class Solution {
public:
    void sortColors(vector<int>& nums) {
        //find the size of array 
        int n = nums.size();

        //initialize 3 ptrs
        int low =0,mid =0,high = n-1;

        //traverse the array
        while(mid <= high){
            //if current element is 0
            if(nums[mid] == 0){

                //move 0 to the left side
                swap(nums[low],nums[mid]);

                low++;
                mid++;
            }
            //if(current element is 1
            else if(nums[mid]== 1){
                //1 is already at its corect position
                mid++;
            }
            else{
                //move 2 to the right side
                swap(nums[mid],nums[high]);
                high--;
            }
        }       
    }
};