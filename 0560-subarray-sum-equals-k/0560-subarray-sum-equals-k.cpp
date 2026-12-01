class Solution {
public:

    void buildPreffix(vector<int>& nums , vector<int>& pre , int n){
        int sum = 0;
        for( int i = 0 ; i < n ; i++ ){
            sum += nums[i];
            pre[i] = sum;
        }
    }

    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size() , ans = 0;
        vector<int>pre(n);

        buildPreffix(nums , pre , n);

        unordered_map<int , int>mp;

        for( int i = 0 ; i < n ; i++ ){

            if( pre[i] == k ){
                ans++;
            }

            if( mp.find(pre[i] - k) != mp.end() ){
                ans += mp[pre[i] - k];
            }

            mp[pre[i]]++;
        }

        return ans;
    }
};