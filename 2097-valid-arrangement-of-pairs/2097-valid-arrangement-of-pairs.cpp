class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        int n = pairs.size();

        unordered_map<int , vector<int>> mpp;
        unordered_map<int , int> indegree , outdegree ;


        for(auto it : pairs){
            mpp[it[0]].push_back(it[1]);

            outdegree[it[0]]++;
            indegree[it[1]]++;
        }


        int start = pairs[0][0];

        for(auto [node , degree] : outdegree){

            if(degree - indegree[node] == 1){
                start = node;
                break;
            }
        }

        stack<int> st;
        vector<int> path;
        st.push(start);

        while(!st.empty()){

            int node = st.top();
            
            if(!mpp[node].empty()){
                int next = mpp[node].back();
                mpp[node].pop_back();

                st.push(next);

            }else{
                path.push_back(node);
                st.pop();
            }
        }

        reverse(path.begin() , path.end());
        vector<vector<int>> ans;

        for(int i=0 ; i < path.size()-1 ; i++){
            ans.push_back({path[i] , path[i+1]});
        }

        return ans;

    }
};