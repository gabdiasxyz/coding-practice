#pragma once
#include <vector>
#include <stack>

using namespace std;

namespace asteroid_collision {

class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> st;

        for(int a :asteroids) {
            bool alive = true;

            while(alive && !st.empty() && st.top()>0 && a<0) {
                if(st.top() < -a) st.pop();
                else if(st.top() == -a) {
                    st.pop();
                    alive = false;
                }
                else alive = false;
            }

            if(alive) st.push(a);
        }

        vector<int> result(st.size());
        for(int i = st.size()-1;i >= 0;i--) {
            result[i] = st.top();
            st.pop();
        }

        return result;
    }
};

}