#include <bits/stdc++.h>

using namespace std;

int main(int argc, char* argv[])
{
    char curr = 'r';
    char c;
    long long dist = 0;

    string s = "roygbv";

    unordered_map<char, int> forward;

    for(int i = 0; i < s.size(); i++)
    {
        forward[s[i]] = i;
    }

    unordered_map<char, int> count;

    while(cin >> c)
    {
        count[c] += 1;
    }

    for(auto [c, count] : count)
    {
        dist += s.size() * count;
    }

    dist -= (count.size() - 1) * s.size();

    count.erase(curr);

    while(!count.empty())
    {
        char next = curr;
        int maxDiff = 0;

        for(auto [c, count] : count)
        {
            int diff = forward[c] - forward[curr];
            if(diff < 0)
            {
                diff += s.size();
            }

            if(diff > maxDiff)
            {
                next = c;
                maxDiff = diff;
            }
        }

        dist += maxDiff;
        curr = next;

        count.erase(curr);
    }

    cout << dist << '\n';

    return 0;
}
