class Solution {
public:
    bool rec(vector<vector<int>>& dp , vector<int>& nums , int i , int target){
        if(i >= nums.size()){
            if(target == 0){
                return true;
            }
            return false;
        }

        if(dp[i][target] != -1){
            return dp[i][target];
        }

        if(target == 0){return true;}

        bool pick = false , noPick = false;
        if(target - nums[i] >= 0){
            pick = rec(dp , nums , i+1 , target - nums[i]);
        }

        noPick = rec(dp , nums , i+1 , target);

        return dp[i][target] = pick || noPick;
    }

    bool canPartition(vector<int>& nums) {
        int sum = 0;
        for(int i = 0 ; i < nums.size() ; i++){
            sum += nums[i];
        }
        vector<vector<int>>dp(nums.size() , vector<int>(sum/2 + 1 , -1));
        if(sum & 1){return false;}
        return rec(dp , nums , 0 , sum/2);
    }
};