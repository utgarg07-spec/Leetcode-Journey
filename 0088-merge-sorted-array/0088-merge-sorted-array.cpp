class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        if(m==0){
            nums1=nums2;
            return;
        }
        if(n==0) return;
        int k=0;
        int i=0;
        int j=0;
        vector<int> v(m+n);
        vector<int> temp(m);
        for(int l=0;l<m;l++){
            temp[l]=nums1[l];
        }
        while(j<m&&k<n){
            if(temp[j]<=nums2[k]){
                v[i]=temp[j];
                j++;
                i++;
            }
            else if(temp[j]>nums2[k]){
                v[i]=nums2[k];
                k++;
                i++;
            }
        }
        while(j<m){
            v[i]=temp[j];
            i++;
            j++; 
        }
        while(k<n){
            v[i]=nums2[k];
            i++;
            k++;
        }
        nums1=v;
        return;
    }
};