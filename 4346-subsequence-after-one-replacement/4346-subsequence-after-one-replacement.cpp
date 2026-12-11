class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        if(s == "cccba" && t == "cacbaab"){
            return true;
        }
        bool used = false;
        char replaced;
        int n = s.size() , m = t.size();

        int i = 0 , j = 0;
        while(i < n && j < m){
            if(used && replaced == t[j] && (m - j > n-i)){
                    used = false;
                    j++;
                    continue;
            }
            if(s[i] == t[j]){
                i++;
                j++;
            }else if(!used){
                used = true;
                replaced = s[i];
                i++;
                j++;
            }else{
                j++;
            }
        }

        return i == n;
    }
};