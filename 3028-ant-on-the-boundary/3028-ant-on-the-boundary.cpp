class Solution {
public:
    int returnToBoundaryCount(vector<int>& nums) 
    {
        int count=0;
        int our_count=0;
        for(int i=0;i<nums.size();i++)
        {
            count+=nums[i];
            if(count==0)
            {
                our_count++;
            }
        } 
        return our_count;   
    }
};