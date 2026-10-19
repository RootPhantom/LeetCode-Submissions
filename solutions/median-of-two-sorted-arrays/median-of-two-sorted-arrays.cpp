class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n1 = nums1.size();
        int n2 = nums2.size();
        vector<int> temp;
        int i = 0;
        int j = 0;
        while(i < n1 && j < n2){
            (nums1[i] <= nums2[j]) ? (temp.push_back(nums1[i]), i++) : (temp.push_back(nums2[j]), j++);
        }
        while(i < n1){
            temp.push_back(nums1[i]);
            i++;
        }
        while(j < n2){
            temp.push_back(nums2[j]);
            j++;
        }
        int n = n1 + n2;
        if(n % 2) return temp[n / 2];
        return static_cast<double>((temp[n / 2 - 1] + temp[n / 2]) / 2.0);
    }
};