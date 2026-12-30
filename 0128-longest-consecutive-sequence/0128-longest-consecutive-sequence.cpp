class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st;
        for(int i=0;i<nums.size();i++){
         st.insert(nums[i]);
        }
        int count=0;
        int maxcount=0;
        for(auto i:st){
            if(st.find(i-1)==st.end()){
                count =1;
                int s=i;
                while(st.find(s+1)!=st.end()){
                 count++;
                 s++;
                }
                
}
            maxcount=max(count,maxcount);
        }
        return maxcount;
        
    }
};