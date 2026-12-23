class Solution{
public:
    int removeDuplicates(vector<int>& nums){
        int st=0;
        int next=1;
        while(next<nums.size()&&st<nums.size()){
            if(nums[st]==nums[next]){
                 next++;
            }else{
                st++;
                nums[st]=nums[next];
            }
        }
        return st+1;
    }
};