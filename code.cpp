#include <iostream>
using namespace std;

struct Process {
    int at, bt, ct, tat, wt;
};

int main() {
    int n = 3;
    Process p[3] = {
        {0, 3},
        {1, 2},
        {2, 1}
    };

    int time = 0;

    for(int i = 0; i < n; i++) {
        if(time < p[i].at)
            time = p[i].at;

        time += p[i].bt;
        p[i].ct = time;
        p[i].tat = p[i].ct - p[i].at;
        p[i].wt = p[i].tat - p[i].bt;
    }

    cout << "PID AT BT CT TAT WT\n";
    for(int i = 0; i < n; i++) {
        cout << i+1 << " "
             << p[i].at << " "
             << p[i].bt << " "
             << p[i].ct << " "
             << p[i].tat << " "
             << p[i].wt << endl;
    }

    return 0;
}
