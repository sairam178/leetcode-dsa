class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int v=points.size();
        vector<bool>vis(v,false);
        int cost=0;
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>>pq;
        pq.push({0,0});
        while(!pq.empty()){
            auto p =pq.top();
            pq.pop();
            int u = p.second;
            int w= p.first;

            if(!vis[u]){
                vis[u]=true;
                cost+=w;
                for(int i=0;i<v;i++){
                    if(!vis[i]){
                    int x=points[u][0];
                    int y=points[u][1];
                    int x1 = points[i][0];
                    int y1 = points[i][1];

                    int wt = abs(x-x1) + abs(y-y1);
                  
                        pq.push({wt,i});
                    
                }}
            }
        }
        return cost;
    }
};