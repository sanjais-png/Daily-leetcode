class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int mn = nums[0], mx = nums[0];
        long long ans = 0;

        int j = 0;
        for(int i = 0 ; i < nums.size() ; i++){
            mn = min(mn , nums[i]);
            mx = max(mx , nums[i]);

            while(j < nums.size() && mn != mx){
                if(nums[j] == mn || nums[j] == mx){
                    mn = nums[i];
                    mx = nums[i];
                    j = i;
                }else{
                    j++;
                }
            }

            ans += (i - j + 1);
            
        }    

        return ans;
    }
};