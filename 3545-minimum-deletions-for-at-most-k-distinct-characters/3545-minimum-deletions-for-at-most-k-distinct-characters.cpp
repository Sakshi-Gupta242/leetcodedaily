class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[26] ={0};

        for(int i =0;i<s.size();i++){
            freq[s[i] - 'a']++;
        }
        vector<int> v;
     //store frequencies
     for(int i = 0;i<26;i++){
        if(freq[i]>0){
            v.push_back(freq[i]);
        }
     }
     //sort frequencies
     sort(v.begin(),v.end());

     int ans =0;
     int n = v.size();

     //remove extra distinct characters
     for(int i =0;i<n-k;i++){
        ans += v[i];
     }   
     return ans;
    }
};