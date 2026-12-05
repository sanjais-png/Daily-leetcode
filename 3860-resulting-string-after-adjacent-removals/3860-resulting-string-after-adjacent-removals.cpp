class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        for(int i = 0 ; i < s.size() ; i++){
            if(!st.empty() && (abs(st.top() - s[i]) == 1 || (st.top() == 'a' && s[i] == 'z') || (st.top() == 'z' && s[i] == 'a'))){
                st.pop();
            }else{
                st.push(s[i]);
            }
        }
        string ans ="";
        while(!st.empty()){
            ans += st.top();
            st.pop();
        }
        int i = 0 , j = ans.size()-1;
        while(i < j){
            char temp = ans[i];
            ans[i] = ans[j];
            ans[j] = temp;
            i++; j--;
        }
        return ans;
    }
};