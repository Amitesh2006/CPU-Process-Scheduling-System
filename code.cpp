#include <iostream>
using namespace std;
struct Process {
    int pid, at, bt, priority;
    int ct, tat, wt;
    bool completed;
};
int main() {
    int n;
    cout << "Enter number of processes: ";
    cin >> n;
    Process p[n];
    for(int i = 0; i < n; i++) {
        cout << "\nProcess " << i+1 << ":\n";
        p[i].pid = i+1;

        cout << "Arrival Time: ";
        cin >> p[i].at;

        cout << "Burst Time: ";
        cin >> p[i].bt;

        cout << "Priority: ";
        cin >> p[i].priority;

        p[i].completed = false;
    }

    int completed = 0, time = 0;
    while(completed < n) {
        int idx = -1;
        int highestPriority = 1e9;
        for(int i = 0; i < n; i++) {
            if(p[i].at <= time && p[i].completed == false) {
                if(p[i].priority < highestPriority) {
                    highestPriority = p[i].priority;
                    idx = i;
                }
                else if(p[i].priority == highestPriority) {
                    if(p[i].at < p[idx].at)
                        idx = i;
                }
            }
        }
        if(idx != -1) {
            time += p[idx].bt;
            p[idx].ct = time;
            p[idx].tat = p[idx].ct - p[idx].at;
            p[idx].wt = p[idx].tat - p[idx].bt;
            p[idx].completed = true;
            completed++;
        } else {
            time++; // CPU idle
        }
    }
    cout << "\nPID AT BT PR CT TAT WT\n";
    for(int i = 0; i < n; i++) {
        cout << p[i].pid << " "
             << p[i].at << " "
             << p[i].bt << " "
             << p[i].priority << " "
             << p[i].ct << " "
             << p[i].tat << " "
             << p[i].wt << endl;
    }
    return 0;
}
