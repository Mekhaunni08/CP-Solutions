class Solution {
public:
    int minAreaRect(vector<vector<int>>& points) {
        set<pair<int,int>>s;
        int ans=INT_MAX;
        for(int i=0;i<points.size();i++)
        {  
            s.insert({points[i][0],points[i][1]});
        }
        for(int i=0;i<points.size();i++)
        {
                for(int j=i+1;j<points.size();j++)
                {
                    int x1=points[i][0];
                    int y1=points[i][1];
                    int x2=points[j][0];
                    int y2=points[j][1];
                    if(x1!=x2 && y1!=y2)
                    {
                        if(s.count({x1,y2}) && s.count({x2,y1}))
                        {
                            int area=abs(x2-x1)*abs(y2-y1);
                            ans=min(ans,area);
                        }
                    }
                }
        }
        if(ans==INT_MAX)
        return 0;
        else
        return ans;
    }
};