class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        int n = arr.size();

        int i = -1;
        for(int i = 0 ; i < n ; i++){
            mp[arr[i]]++;
        }

        string ans = "";
        for(int i = 0 ; i < n ; i++){
            if(mp[arr[i]] == 1){
                k--;
            }

            if(k == 0){
                return arr[i];
            }
        }

        return "";
    }
};