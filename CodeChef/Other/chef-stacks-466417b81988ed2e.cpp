
#include <queue>
using namespace std;

class StackUsingQueues {
    queue<int> q1, q2;

public:
    void push(int x) {
        q2.push(x);

        while (!q1.empty()) {
            q2.push(q1.front());
            q1.pop();
        }

        swap(q1, q2);
    }

    int pop() {
        int ans = q1.front();
        q1.pop();
        return ans;
    }

    int top() {
        return q1.front();
    }

    bool empty() {
        return q1.empty();
    }
};


// Platform: CodeChef
// Problem: Chef Stacks
// URL: https://www.codechef.com/practice/course/stacks-and-queues-new/STACKQUE06/problems/BBXJG01
// Language: C++
// Category: Other
// Submitted (UTC): 2026-12-14T18:29:00.000Z
