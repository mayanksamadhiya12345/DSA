class Solution {
public:
    int merge(vector<int>& nums,int l,int m,int r)
    {
        vector<int> temp;
        long long cnt=0;
        int i=l;
        int j=m+1;

        while(i<=m && j<=r)
        {
            if(double(nums[i]) <= double(2 * double(nums[j])))
            {
                i++;
            }
            else
            {
                cnt += (m-i+1);
                j++;
            }
        }

        i=l;
        j=m+1;
        while(i<=m && j<=r)
        {
            if(nums[i] <= nums[j])
            {
                temp.push_back(nums[i++]);
            }
            else
            {
                temp.push_back(nums[j++]);
            }
        }

        while(i<=m) temp.push_back(nums[i++]);
        while(j<=r) temp.push_back(nums[j++]);

        for(int i=l;i<=r;i++)
        {
            nums[i] = temp[i-l];
        }

        return cnt;
    }
    long long Merge(vector<int>& nums,int l,int r)
    {
        long long cnt=0;
        if(l<r)
        {
            int m=(l+r)/2;
            cnt += Merge(nums,l,m);
            cnt += Merge(nums,m+1,r);

            cnt += merge(nums,l,m,r);
        }
        return cnt;
    }
    int reversePairs(vector<int>& nums) 
    {
        int n=nums.size();
        long long ans = Merge(nums,0,n-1);
        for(int i=0;i<n;i++)
        {
            cout<<nums[i]<<" ";
        }
        return ans;
    }
};