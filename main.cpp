#include <iostream>
#include <vector>
using namespace std;

void calculateWaitingTime(vector<int> &burstTime, vector<int> &waitingTime) {
    waitingTime[0] = 0;
    for (size_t i = 1; i < burstTime.size(); i++) {
        waitingTime[i] = waitingTime[i - 1] + burstTime[i - 1];
    }
}

void calculateTurnaroundTime(vector<int> &burstTime, vector<int> &waitingTime, vector<int> &turnaroundTime) {
    for (size_t i = 0; i < burstTime.size(); i++) {
        turnaroundTime[i] = waitingTime[i] + burstTime[i];
    }
}

void fcfsScheduling(vector<int> &processes, vector<int> &burstTime) {
    size_t n = processes.size();
    vector<int> waitingTime(n), turnaroundTime(n);

    calculateWaitingTime(burstTime, waitingTime);
    calculateTurnaroundTime(burstTime, waitingTime, turnaroundTime);

    cout << "Process\tBurst Time\tWaiting Time\tTurnaround Time\n";
    for (size_t i = 0; i < n; i++) {
        cout << "P" << processes[i] << "\t\t" << burstTime[i] << "\t\t" << waitingTime[i] << "\t\t" << turnaroundTime[i] << "\n";
    }

    double totalWaitingTime = 0, totalTurnaroundTime = 0;
    for (size_t i = 0; i < n; i++) {
        totalWaitingTime += waitingTime[i];
        totalTurnaroundTime += turnaroundTime[i];
    }

    cout << "\nAverage Waiting Time: " << totalWaitingTime / n << endl;
    cout << "Average Turnaround Time: " << totalTurnaroundTime / n << endl;
}

int main() {

    vector<int> processes = {1, 2, 3, 4};
    vector<int> burstTime = {5, 8, 2, 6};


    fcfsScheduling(processes, burstTime);

    return 0;
}
