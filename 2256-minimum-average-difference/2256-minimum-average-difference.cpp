class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        
        int n = nums.size();
        vector<long long> prefix(n , 0);
        prefix[0] = nums[0];

        for(int i=1 ; i<n ;i++){
            prefix[i] = prefix[i-1] + nums[i];
        }

        vector<long long> suffix(n+1 , 0);

        for(int i=n-1 ; i>=0 ; i--){
            suffix[i] = suffix[i+1] + nums[i];
        }

        int ans = INT_MAX;
        int index = 0;


        for(int i=0 ; i<n ;i++){
            long long prefix_sum = prefix[i];
            long long suffix_sum = suffix[i+1];

            long long left_avg = prefix_sum / (i+1);
            long long right_avg = 0;

            if(i != n-1){
                right_avg = suffix_sum / (n-i-1);
            }

            long long abs_diff = abs(left_avg - right_avg);

            if((int)abs_diff < ans){
                ans = (int)abs_diff;
                index = i;
            }
        }

        return index;
    }
};