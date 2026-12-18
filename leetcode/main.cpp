#include <string>
#include <vector>

#include "helpers/io.hpp"
#include "problems/all_problems.hpp"

using namespace std;

int main() {
    number_of_recent_calls::RecentCounter* obj = new number_of_recent_calls::RecentCounter();
    vector<int> calls = {1,100,3001,3002};
    for(int t : calls) {
        int param = obj->ping(t);
        cout << param << endl;
    }
    delete obj;

    dota2_senate::Solution s1;
    string senate = "RDD";
    cout << s1.predictPartyVictory(senate) << endl;

    namespace twin = maximum_twin_sum_of_linked_list;
    using ListNode = twin::ListNode;
    twin::Solution s2;
    auto* head = lc::io::makeList<ListNode>({5,4,2,1});
    cout << s2.pairSum(head) << endl;
    lc::io::freeList(head);
}