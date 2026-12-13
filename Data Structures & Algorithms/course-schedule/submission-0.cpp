class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> courses(numCourses);
        set<int> taken;
        for(auto x:prerequisites) {
            courses[x[0]].push_back(x[1]);
        }
        int coursesCnt = 0; 
        int coursesPrev = -1;
        while(coursesPrev != coursesCnt) {
            coursesPrev = coursesCnt;
            for(int i = 0; i < numCourses; i++) {
                if(taken.contains(i)) {
                    continue;
                } else {
                    if(ranges::all_of(courses[i], [&taken](int x) {
                        return taken.contains(x);
                    })) taken.insert(i);
                }
            }
            coursesCnt = (int)taken.size();
        }
        return numCourses == coursesCnt;
    }
};
