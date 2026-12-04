#include <iostream>
#include <string>
#include <unordered_map>

using namespace std;

int main(int argc, char** argv)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);

    unordered_map<string, double> gts = {
        {"A+", 4.5}, {"A0", 4.0}, {"B+", 3.5}, {"B0", 3.0},
        {"C+", 2.5}, {"C0", 2.0}, {"D+", 1.5}, {"D0", 1.0},
        {"F", 0.0}
    };

    string name = "", grade = "";
    double credit = 0.0, sum = 0.0, avg = 0.0;
    for(int i=0; i<20; ++i) {
        cin >> name >> credit >> grade;
        double gNum = 0.0;
        if(grade == "P") { continue; }
        avg += (credit * gts[grade]);
        sum += credit;
    }

    cout << (avg / sum) << "\n";
    return 0;
}