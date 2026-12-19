class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        //initialize variables
        int a =0,b =0,ca =0,cb = 0;
        //first loop
        for(int x:nums)//arr ke har element ko x me store karenge 
        if(x==a) ca++;//agar element 1st candidate ke equal hai count increase
        else if(x ==b) cb++; //agar element 2nd element ke equal hai count increase
        else if (ca == 0) a=x,ca =1;
        //agar 1st candidate ka count zero h ,naya candidate assign karo
        else if(cb == 0) b =x,cb =1;
        //agar 2nd candidate ka count zero h,naya candidate assign karo
        else ca--,cb--;
        //agar dono candidate alag h aur dono counts nonzero h toh dono count decrease karo

        // verify candidates
        ca = cb =0;
        for(int x:nums){
            if(x==a) ca++;
            else if(x==b) cb++;
        }
        //store majority elements
        vector<int> ans;

        if(ca>nums.size()/3)
        ans.push_back(a);

        if(cb>nums.size()/3)
        ans.push_back(b);

        return ans;     
    }
};