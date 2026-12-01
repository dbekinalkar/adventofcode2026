#include <bits/stdc++.h>
#include <queue>

using namespace std;

int main(int argc, char* argv[])
{
    unordered_map<int, int> count;

    int a;
    while(cin >> a)
    {
        count[a]++;
    }

    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

    for(auto [k, v] : count)
    {
        pq.emplace(v, k);

        if(pq.size() > 3)
        {
            pq.pop();
        }
    }

    long long mult = 1;

    while(!pq.empty())
    {
        auto [_, x] = pq.top();
        pq.pop();
        mult *= x;
    }

    cout << mult << '\n';

    return 0;
}
