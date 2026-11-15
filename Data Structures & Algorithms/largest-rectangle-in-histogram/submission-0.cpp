class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<pair<int,int>> st;
        int maxi = 0;

        for(int i=0;i<heights.size();i++){
            while(!st.empty() && st.top().first>heights[i]){
                int element = st.top().first;
                int ind = st.top().second;
                st.pop();
                int pse;

                if(st.empty())
                    pse = -1;
                else
                    pse = st.top().second;
                int area = element * (i - pse - 1);
                maxi = max(area,maxi);
            }
            st.push({heights[i],i});
        }
        while(!st.empty()){
            int element = st.top().first;
            int ind = st.top().second;
            int pse;
            int nse = heights.size();
            st.pop();

            if(!st.empty())
                pse = st.top().second;
            else
                pse = -1;
            maxi = max(maxi,element * (nse - pse - 1));
        }
        return maxi;
    }
};
