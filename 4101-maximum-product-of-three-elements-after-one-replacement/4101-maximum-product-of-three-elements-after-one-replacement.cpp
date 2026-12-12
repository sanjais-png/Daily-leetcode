class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        int first = - 1 , second = -1 , third = 100000;
        int index = -1;
        for(int i = 0 ; i < n ; i++){
            if(first < abs(nums[i])){
                index = i;
                first = abs(nums[i]);
            }
        }

        for(int i = 0 ; i < n ; i++){
            if(i == index){
                continue;
            }
            if(second < abs(nums[i])){
                second = abs(nums[i]);
            }
        }

        return (long long)first*second*third;
    }
};