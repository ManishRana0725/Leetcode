class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();

        unordered_map<int , int> mpp;

        for(int i=0 ; i<n ; i++){
            mpp[nums[i]] = i;
        }

        //sort(nums.begin() , nums.end());

        for(auto vec : operations){
            int odd = vec[0];
            int newnum = vec[1];

            int ind =  mpp[odd];

            nums[ind] = newnum;

            mpp.erase(odd);
            mpp[newnum] = ind;

        }

        return nums;
    }
};