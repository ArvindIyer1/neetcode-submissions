class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l =0 , r = nums.size()-1;
        while(l<r){
            int middle = (l+r)/2;
            if(nums[middle] > nums[r]){
                l = middle +1;
            }else{
                r = middle;
            }
        }
        int pivotPoint = l;
        int res = binarySearch(nums,target,0,pivotPoint-1);
        if(res != -1) return res;

        return binarySearch(nums,target,pivotPoint,nums.size()-1);
    }

    int binarySearch(vector<int>& nums,int target,int low,int high){
            while(low <= high){
                int mid = low +(high - low)/2;
                if(nums[mid] == target) return mid;
                else if( nums[mid] < target){
                    low = mid +1;
                }else {
                    high = mid-1;
            }
        }
        return -1;

        }


    
};
