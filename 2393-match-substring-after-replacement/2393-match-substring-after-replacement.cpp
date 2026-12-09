class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size() , m = sub.size();
        if (n < m) {
            return false;
        }

        unordered_map<char,unordered_map<char,int>>mp;

        for(int i = 0 ; i < mappings.size() ; i++){
            vector<char>temp = mappings[i];
            mp[temp[0]].insert({temp[1] , 1});
        }

        for (int i = 0 ; i <= n-m ; i++) {
            
            string cur = s.substr(i , m);
            bool flag = true;
            for(int j = 0 ; j < m ; j++){
                if( cur[j] != sub[j] ) {
                    if( mp.find(sub[j]) != mp.end() ){
                        unordered_map<char , int>& temp = mp[sub[j]];
                        if(temp.find(cur[j]) != temp.end()){
                            continue;
                        }
                    }
                    flag = false;
                    break;
                }
            }
            if(flag){
                return true;
            }
        }

        return false;

    }
};