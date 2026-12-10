class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;
        int n = nums.size() , m = operations.size();
        for(int i = 0 ; i < n ; i++){
            mp[nums[i]] = i;
        }

        for(int i = 0 ; i < m ; i++){
            int cur = operations[i][0];
            int replace = operations[i][1];
            int index = mp[cur];
            mp.erase(cur);
            mp[replace] = index;
        }

        vector<int>ans(n);
        for(auto& i : mp){
           //cout << i.first <<" " << i.second<<endl;
            int index = i.second;
            ans[index] = i.first;
        }
        return ans;
    }
};