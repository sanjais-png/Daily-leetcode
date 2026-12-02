class Solution {
public:

    void rec(unordered_map<string,int>& mp , vector<string>& ans , string cur , int k , string original){
        if(mp.find(cur) == mp.end()){
            ans.push_back(cur);
            mp[cur]++;
            mp[original] = k-1;
            return;
        }else{
            cur = original;
        }

        string num = to_string(k);
        string current = cur + '(' + num  + ')';

        rec( mp , ans , current , k+1 , original);        
    }

    vector<string> getFolderNames(vector<string>& names) {
        unordered_map<string,int>mp;
        vector<string>ans;
        for( int i = 0 ; i < names.size() ; i++ ){
            if( mp.find( names[i] ) == mp.end() ){
                mp[ names[i] ]++;
                ans.push_back( names[i] );
            }else{
                auto& a = mp[ names[i] ];
                //char num = a + '0';
                //string cur = names[i] + '(' + num + ')';
                rec( mp , ans , names[i] , a , names[i]);
            }
        }
        return ans;

    }
};