class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {

        //Empty string banayi
        string temp ="";

        //word array ke har element par loop 
        for(int i =0;i<words.size();i++){

            //current word ko temp me add karo
            temp += words[i];

            //check karo temp aur s equal h ya nhi 
            if(temp ==s){
                return true;
            }
            //agar temp ki length s se jyada ho gai
            if(temp.size()> s.size()){
                return false;
            }
        }
        //agar match nhi mila
        return false;
    }
};