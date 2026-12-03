#include <iostream>

using namespace std;

int main(int argc, char** argv)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);

    int N; cin >> N;
    int num = 666;
    int count = 0;

    while(true) {
        if(to_string(num).find("666") != string::npos) {
            count++;
            if(count == N) {
                cout << num << "\n";
                break;
            }
        }
        num++;
    }
    return 0;
}