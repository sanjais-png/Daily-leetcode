class Solution {
public:
    int minLights(vector<int>& lights) {

        int n = lights.size();
        vector<int>visited(n+1 , 0);

        for(int i = 0 ; i < n ; i++){
            if(lights[i] != 0){
                int left = max(0 , i - lights[i]);
                int right = min(n - 1 , i + lights[i]);

                visited[left] += 1;
                if(right < n-1){
                    visited[right+1] += -1;
                }
            }
        }

        int sum = 0;
        for(int i = 0 ; i < n ; i++){
            sum += visited[i];
            visited[i] = sum;
        }

        int ans = 0;
        for(int i = 0 ; i < n ; i++){
            if(visited[i] <= 0){
                ans++;
                i += 2;
            }
        }

        return ans;
    }
};