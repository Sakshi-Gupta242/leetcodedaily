class Solution {
public:

    // STEP 1: Merge two sorted halves and count reverse pairs
    int merge(vector<int>& nums, int low, int mid, int high) {

        int count = 0;

        // STEP 2: Count cross reverse pairs
        int j = mid + 1;

        for(int i = low; i <= mid; i++) {

            // Check reverse pair condition
            while(j <= high && (long long)nums[i] > 2LL * nums[j]) {
                j++;
            }

            // Count valid pairs for current i
            count += (j - (mid + 1));
        }

        // STEP 3: Merge both sorted halves
        vector<int> temp;

        int left = low;
        int right = mid + 1;

        // Compare elements of left and right halves
        while(left <= mid && right <= high) {

            if(nums[left] <= nums[right]) {

                temp.push_back(nums[left]);
                left++;
            }
            else {

                temp.push_back(nums[right]);
                right++;
            }
        }

        // Add remaining left elements
        while(left <= mid) {
            temp.push_back(nums[left]);
            left++;
        }

        // Add remaining right elements
        while(right <= high) {
            temp.push_back(nums[right]);
            right++;
        }

        // Copy sorted elements back into original array
        for(int i = low; i <= high; i++) {
            nums[i] = temp[i - low];
        }

        return count;
    }


    // STEP 4: Divide array using merge sort
    int mergeSort(vector<int>& nums, int low, int high) {

        // Base condition: single element
        if(low >= high) {
            return 0;
        }

        // Find middle
        int mid = low + (high - low) / 2;

        // Count reverse pairs in left half
        int count = mergeSort(nums, low, mid);

        // Count reverse pairs in right half
        count += mergeSort(nums, mid + 1, high);

        // Count cross pairs and merge
        count += merge(nums, low, mid, high);

        return count;
    }


    // Main function
    int reversePairs(vector<int>& nums) {

        return mergeSort(nums, 0, nums.size() - 1);
    }
};