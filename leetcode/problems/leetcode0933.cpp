#pragma once
#include <queue>

using namespace std;

namespace number_of_recent_calls {

class RecentCounter {
private:
    queue<int> q;
public:
    RecentCounter() {}
    
    int ping(int t) {
        q.push(t);
        while(q.front() < t-3000) q.pop(); // do not need to check !q.empty() as we just pushed
        return q.size();
    }
};

}