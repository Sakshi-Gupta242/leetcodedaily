class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st; //create an unordered set to store all uique elements

        //insert arr element 
        for(int num:nums){
            st.insert(num);
        }
        //initialize longest
        int longest = 0;//this will store the max consecutive length

        //check every element
        for(int num: st){
            //Now we check whether the current number is the starting point
            if(st.find(num-1) == st.end()){
                //means
                //if num-1 not present ,sequence start from num otherwise skip it
                //count consecutive no
                int count =1;
                int x = num;

                while(st.find(x+1)!= st.end()){
                    x++;
                    count++;
                }
                //keep checking the next no until is not present
                longest = max(longest,count);
            }
        }
                return longest;    
    }
};