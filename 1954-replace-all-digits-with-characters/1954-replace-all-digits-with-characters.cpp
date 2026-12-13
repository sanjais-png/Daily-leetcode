class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        char shift = s[0];
        for(int i = 1 ; i < n ; i++){
            if(i % 2 == 0){
                shift = s[i];
            }else{
                s[i] = shift + (s[i] -'0');
            }
        }

        return s;
    }
};