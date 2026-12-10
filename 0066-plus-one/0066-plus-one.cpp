
class Solution {
public:
    vector<int> plusOne(vector<int>& digits)
    {
        vector<int> v;

        // Convert digits into reverse order
        for(int i=digits.size()-1;i>=0;i--)
        {
            v.push_back(digits[i]);
        }

        // Add 1
        int carry=1;

        for(int i=0;i<v.size();i++)
        {
            int sum=v[i]+carry;
            v[i]=sum%10;
            carry=sum/10;
        }

        if(carry!=0)
        {
            v.push_back(carry);
        }

        // Store in correct order
        vector<int> ans;

        for(int i=v.size()-1;i>=0;i--)
        {
            ans.push_back(v[i]);
        }

        return ans;
    }
};
