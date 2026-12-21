class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int> hmap;
        vector<int> ans;
        stack<int> st;
        st.push(nums2[0]);
        for(int i=0;i<nums1.size();i++){
            hmap[nums1[i]] = 0;
        }
        int i = 1;
        while(i<nums2.size()){
            if(nums2[i] <= st.top()){
                st.push(nums2[i]);
            }else{
                while(!st.empty() && nums2[i] > st.top() ){
                    int ele = st.top();
                    st.pop();
                    hmap[ele] = nums2[i];
                }
                st.push(nums2[i]);
            }
            i++;
        }

        while(!st.empty()){

            int ele = st.top();
            st.pop();
            hmap[ele] = -1;
        }

        for(int i=0;i<nums1.size();i++){
            ans.push_back(hmap[nums1[i]]);
        }

        return ans;
    }
};