class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        bool arr[101] = {false};

        for(int x: bulbs){
            arr[x] = !arr[x];
        }
        vector<int> ans;

        for(int i =1;i <= 100;i++){
            if(arr[i]){
                ans.push_back(i);
            }
        }
        return ans;   
    }
};