class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string compare = "";
        int n = s.size();
        bool ans = false;
        int m = 0;
        for(int i = 0 ; i < words.size() ; i++){
            m += words[i].size();
            if(m <= n){
                compare += words[i];
            }
            if(compare == s){
                ans = true;
            }
        }  

        return ans; 
    }
};