#include <iostream>
#include <vector>

using namespace std;

int main(int argc, char** argv)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);

    int i = 0, r = 0, c = 0, x = 0, y = 0;
    int N; cin >> N;
    vector<vector<int>> background(101,vector<int>(101,0));
    for(i=0; i<N; ++i) {
        cin >> x >> y;
        for(r=x; r<(x+10); ++r) for(c=y; c<(y+10); ++c) {
            background[r][c] = 1;
        }
    }

    int count = 0;
    for(r=0; r<101; ++r) for(c=0; c<101; ++c) {
        if(background[r][c]) { count++; }
    }
    cout << count << endl;
    return 0;
}
