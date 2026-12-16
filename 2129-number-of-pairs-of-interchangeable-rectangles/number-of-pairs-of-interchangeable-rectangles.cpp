class Solution {
public:
    long long interchangeableRectangles(vector<vector<int>>& rectangles) {
        map<double,int> mpp;
        for(int i=0;i<rectangles.size();i++)
        {
            mpp[double(rectangles[i][0])/rectangles[i][1]]++;
        }
        long long int k=0;
        for(auto it:mpp)
        {
            if(it.second>1){
                long long a=it.second;
                long long b=it.second-1;
                k=k+(a*b)/2;
            }
        }
        return k;
    }
};