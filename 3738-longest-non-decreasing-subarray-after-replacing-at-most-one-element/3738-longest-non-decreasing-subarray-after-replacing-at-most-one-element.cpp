class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        if(n == 1)return 1;
        
        vector<int> left(n , 1);
        int count = 1;
        for(int i=1 ;i <n ; i++){

            if(nums[i] >= nums[i-1]){
                count++;
            }else{
                count = 1;
            }
            left[i] = count;
        }

        vector<int> right(n , 1);
        count = 1;
        for(int i=n-2; i>=0 ;i--){

            if(nums[i] <= nums[i+1]){
                count++;
            }else{
                count = 1;
            }
            right[i] = count;
        }

        int ans = 1;

        for(int i=0 ; i<n ;i++){
            
            int maxlen = 1;

            if(i == 0 && n > 1){
                maxlen = right[i+1] + 1;
            }else if(i == n-1 && n > 1){
                maxlen = left[i-1] + 1;
            }else if(nums[i-1] <= nums[i+1]){
                maxlen = left[i-1] + right[i+1] + 1;
            }else{
                maxlen = max(left[i-1] , right[i+1]) + 1;
            }

            ans = max(ans , maxlen);
        }

        return ans;
    }
};