class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        // Edge Case
        if(m == 0 && n == 0)
            return;
        
        // j => nums2 traversal from backside
        // k => last non-zero element of nums1
        int j = n-1, k = m-1;

       // traverse nums1 from backside
       for(int i = m+n-1; i >= 0 && j >= 0; i--) {
            // sorting in nums1
            if(k >= 0 && nums1[k] > nums2[j])
                nums1[i] = nums1[k--];
            else
                nums1[i] = nums2[j--]; // insert nums2 elements
       }
    }
};