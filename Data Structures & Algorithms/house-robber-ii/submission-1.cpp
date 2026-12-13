class Solution {
public:

    int adjSum(vector<int> &arr ){
        int n = arr.size();
        int prev = arr[0];
        int prev2 = 0;
        for(int i = 0;i<n;++i){
            int take = arr[i];
            if(i > 1) take += prev2;
            int nTake = 0+prev;
            int curr = max(take,nTake);
            prev2 = prev;
            prev = curr;
        }
        return prev;
    }
    int rob(vector<int>& nums) {
        vector<int> temp1,temp2;
        int n = nums.size();
        if(n == 1) return nums[0];
        for(int i = 0;i<n;++i){
            if(i !=0) temp1.push_back(nums[i]);
            if(i != n-1) temp2.push_back(nums[i]);
        }
        return max(adjSum(temp1),adjSum(temp2));
    }
};
