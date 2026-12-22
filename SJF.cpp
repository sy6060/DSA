#include <iostream> 
#include <iomanip>
 #include <vector>
  using namespace std; 
  int main() { int n; cout << "Enter number of processes: "; cin >> n; 
    vector<int> pid(n), at(n), bt(n), ct(n), wt(n), tat(n); 
    vector<bool> completed(n, false);
     // Input
      for (int i = 0; i < n; i++) { 
        pid[i] = i + 1; 
        cout << "\nEnter Arrival Time for P" << pid[i] << ": ";
        cin >> at[i];
         cout << "Enter Burst Time for P" << pid[i] << ": "; 
         cin >> bt[i]; 
        } int currentTime = 0, completedCount = 0; 
        // SJF Scheduling 
        while (completedCount < n) { 
            int shortest = -1; 
            int minBT = 9999; 
            // Find process with shortest burst time among arrived ones 
            for (int i = 0; i < n; i++) { 
                if (!completed[i] && at[i] <= currentTime) {
                     if (bt[i] < minBT) { 
                        minBT = bt[i]; shortest = i; } } }
                         // If no process has arrived yet
                          if (shortest == -1) {
                             currentTime++; continue; } 
                             // Execute selected process 
                             currentTime += bt[shortest];
                             ct[shortest] = currentTime;
                              tat[shortest] = ct[shortest] - at[shortest];
                               wt[shortest] = tat[shortest] - bt[shortest]; 
                               completed[shortest] = true;
                                completedCount++; } 
                                // Display result 
                                cout << "\n\nSJF Scheduling Result\n"; 
                                cout << left << setw(10) << "Process" << setw(12) 
                                << "AT" << setw(12) << "BT" << setw(12) << "CT" << setw(12) 
                                << "TAT" << setw(12) << "WT" << endl;
                                 float totalWT = 0, totalTAT = 0;
                                  for (int i = 0; i < n; i++) {
                                     cout << left << setw(10) << ("P" + to_string(pid[i])) 
                                     << setw(12) << at[i] << setw(12) << bt[i] << setw(12)
                                      << ct[i] << setw(12) << tat[i] << setw(12) << wt[i] << endl; 
                                      totalWT += wt[i]; totalTAT += tat[i]; }
                                      cout << "\nAverage Waiting Time = " << totalWT / n; 
                                      cout << "\nAverage Turnaround Time = " << totalTAT / n; return 0; }