class Solution {
public:
    int findBestValue(vector<int>& arr, int target) {
        int n=arr.size();
        int low=0;
        int high=*max_element(arr.begin(),arr.end());
        int diff=INT_MAX;
        int ans=INT_MAX;
        while(low<=high){
            int mid=(low+high)/2;
            int sum=0;
            for(int i=0; i<n; i++){
                sum+=min(arr[i],mid);
            }
            if(abs(sum-target)<diff){
                ans=mid;
                diff=abs(sum-target);
            }
            else if(abs(sum-target)==diff){
                ans=min(mid,ans);
            }
            if(sum>target)
                high=mid-1;
            else if(sum<target)
                low=mid+1;
            else if(sum==target){
                ans=mid;
                diff=0;
                break;
            }
        }
        return ans;
    }
};