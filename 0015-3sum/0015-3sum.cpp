class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        //ARRAY KO SORT KARO
        sort(nums.begin(),nums.end());

        //answer store karne ke liye 2d vector
        vector<vector<int>> ans;

        // ek element fix karo
        for(int i = 0;i<nums.size();i++){

            //duplicate first element ko skip karo
            if(i > 0 && nums[i] == nums[i-1]){
                continue;
            }

                //2 pointer lagao
                int j =i+1;
                int k = nums.size()-1;

                //jab tak j aur k cross nhi karte 
                while(j<k){

                    //teeno element ka sum calculate karo
                    int sum = nums[i] +nums[j]+nums[k];

                    //agar sum negative h toh j ko aage badhao
                    if(sum <0){
                        j++;
                    }
                    //agar sum positive hai toh k ko peeche lo 
                    else if(sum > 0){
                        k--;
                    }
                    //agar sum zero hai to valid triplet mil jaega 
                    else{
                        ans.push_back({nums[i],nums[j],nums[k]});

                        //dono pointer move karo
                        j++;
                        k--;

                        //duplicate j element skip karo
                        while(j<k && nums[j] == nums[j-1])
                        j++;

                        //duplicate k element skip karo 
                        while(j<k && nums[k] == nums[k+1])
                        k--;
                    }
                }
            }
            //final ans return karo
            return ans;
    }
};