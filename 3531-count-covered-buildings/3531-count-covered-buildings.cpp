class Solution {
public:
    int countCoveredBuildings(int n, vector<vector<int>>& buildings) {
        unordered_map<int, pair<int,int>> row, col;

        for(int i=0; i<buildings.size(); i++){
            int x=buildings[i][0];
            int y=buildings[i][1];

            if(!row.count(y))
                row[y]={x,x};
            else{
                row[y].first=min(row[y].first,x);
                row[y].second=max(row[y].second,x);
            }

            if(!col.count(x))
                col[x]={y,y};
            else{
                col[x].first=min(col[x].first,y);
                col[x].second=max(col[x].second,y);
            }
        }

        int covered=0;

        for(int i=0; i<buildings.size(); i++){
            int x=buildings[i][0];
            int y=buildings[i][1];

            if(x>row[y].first && x<row[y].second &&
               y>col[x].first && y<col[x].second)
                covered++;
        }

        return covered;
    }
};