class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int first=-1,last=nums.size();
        vector<int>vec;int left=0,right=nums.size()-1;
        while(left<=right){
            
            int mid=(left+right)/2;
            if(nums[mid]>=target){
              first=mid;
              right=mid-1;
            }
            else left=mid+1;
        }int left1=0,right2=nums.size()-1;
         while(left1<=right2){
            
            int mid=(left1+right2)/2;
            if(nums[mid]>target){
              last=mid;
              right2=mid-1;
            }
            else left1=mid+1;
        }
        if(first==-1 || nums[first]!=target)
        return {-1,-1};
        else if(nums.size()==1)
        return {0,0} ;
        vec={first,last-1};
        return vec;
    }
};