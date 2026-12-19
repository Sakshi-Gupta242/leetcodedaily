class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        //vector me answer store karo
        vector<vector<int>> ans;
        int n = nums.size();

        //sort the array 
        sort(nums.begin(),nums.end());

        //fix first no.
        for(int i =0;i<n-3;i++){
            //skip duplicate first no.
            if(i>0 && nums[i] == nums[i-1])
            continue;

            //fix second no
            for(int j =i+1;j<n-2;j++){
                //skip duplicate second no.
                if(j>i+1 && nums[j] == nums[j-1])
                continue;

                //initialize two pointers
                int left = j+1;
                int right = n-1;

                while(left<right){

                    //calculate sum of four no
                    long long sum = (long long)nums[i]+nums[j]+nums[left]+ nums[right];

                    //if sum matches target
                    if(sum == target){

                        //store quadruplet
                        ans.push_back({nums[i],nums[j],nums[left],nums[right]});

                        //move both ptrs
                        left++;right--;

                        //skip duplicate left elemenrs
                        while(left<right && nums[left] == nums[left -1])
                        left ++;
                        //skip duplicate right elements
                        while(left< right && nums[right] == nums[right +1])
                        right--;
                    }
                    //sum is smaller increase left
                    else if(sum<target){
                        left++;
                    }
                    // sum is greater decease right
                    else{
                        right--;
                    }
                }
            }
        }
        //return all unique quadruplets
        return ans;
    }
};