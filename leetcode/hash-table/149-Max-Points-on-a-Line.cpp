class Solution {
public:
    int maxPoints(vector<vector<int>>& points) {
        
        int ans=0;
        int n=points.size();
        if(n<=2)
        return n;
        for(int i=0;i<points.size();i++)
        {
            int vertical=0;
            map<double,int>m;
            for(int j=i+1;j<points.size();j++)
            {
                    int dx=points[j][0]-points[i][0];
                    int dy=points[j][1]-points[i][1];
                    
                    if(dx==0)
                    vertical++;
                    else
                    {
                    double slope=(double)dy/dx;
                    m[slope]++;
                    }
                    
            }
            int best=vertical;
            for(auto x:m)
            {
             best=max(best,x.second);
            }
            ans=max(ans,best+1);

        }
        return ans;
    }
};