class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;

          // Count how many times each string appears
          for(int i =0;i<arr.size();i++){
            mp[arr[i]]++;
          }
            // Find the kth distinct string
            for(int i =0;i<arr.size();i++){
                if(mp[arr[i]]== 1){
                    k--;

                    if(k==0){
                        return arr[i];
                    }
                }
            }
            return "";      
    }
};