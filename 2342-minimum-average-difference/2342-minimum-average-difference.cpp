class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

        long long sum = 0;
        for(int i = 0 ; i < nums.size() ; i++){
            sum += nums[i];
        }
        
        long long current = 0 , ans = INT_MAX , index = 0;
        for(int i = 0 ; i < nums.size() ; i++){
            current += nums[i];
            int val = current / (i+1) , val1 = 0;
            if(i == nums.size() - 1){
                if(ans > val){
                    index = i;
                    ans = val;
                }
            }else{
                val1 = (sum - current) / (nums.size()-(i+1));
                 if(ans > abs(val - val1)){
                    index = i;
                    ans = abs(val - val1);
                }
            }
        }

        return index;
    }
};