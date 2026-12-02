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

    while(cin >> c)
    {
        int diff = forward[c] - forward[curr];

        if(diff <= 0)
        {
            diff += s.size();
        }

        dist += diff;

        curr = c;
    }

    cout << dist << '\n';

    return 0;
}
