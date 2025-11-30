#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class CourseSchedule {
public:
    bool canFinish(int numCourses, vector<pair<int, int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        vector<int> indegree(numCourses, 0);

        for (auto &p : prerequisites) {
            int course = p.first;
            int prereq = p.second;
            adj[prereq].push_back(course);
            indegree[course]++;
        }

        queue<int> q;

        for (int i = 0; i < numCourses; i++) {
            if (indegree[i] == 0)
                q.push(i);
        }

        int visited = 0;

        while (!q.empty()) {
            int node = q.front();
            q.pop();
            visited++;

            for (int next : adj[node]) {
                indegree[next]--;
                if (indegree[next] == 0)
                    q.push(next);
            }
        }

        return visited == numCourses;
    }
};

int main() {
    CourseSchedule cs;

    int numCourses = 4;

    vector<pair<int,int>> prerequisites = {
        {1, 0},
        {2, 1},
        {3, 2}
    };

    if (cs.canFinish(numCourses, prerequisites))
        cout << "All courses can be completed.\n";
    else
        cout << "Cycle detected! Cannot complete all courses.\n";

    return 0;
}
