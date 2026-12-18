class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        if(m==0){
            nums1=nums2;
            return;
        }
        if(n==0) return;
        int i=m-1;
        while(i<m+n){
            if(nums1[i]==0) break;
            i++;
        }
        int j=0;
        while(j<n&&i<m+n){
            nums1[i]=nums2[j];
            j++;
            i++;
        }
        sort(nums1.begin(),nums1.end());
        return;
    }
};