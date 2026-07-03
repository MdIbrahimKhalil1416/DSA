#include <stdio.h>
#include <limits.h>
#include <stdbool.h>

struct Process {
    int pid;
    int arrival_time;
    int burst_time;
    int priority;

    int remaining_time;

    int completion_time;
    int turnaround_time;
    int waiting_time;
    int response_time;

    bool started;
};

int main() {

    int n;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    struct Process p[n];

    for (int i = 0; i < n; i++) {

        p[i].pid = i + 1;

        printf("Enter Arrival Time, Burst Time and Priority for P%d: ",
               i + 1);

        scanf("%d %d %d",
              &p[i].arrival_time,
              &p[i].burst_time,
              &p[i].priority);

        p[i].remaining_time = p[i].burst_time;
        p[i].started = false;
    }

    int current_time = 0;
    int completed = 0;

    float total_wt = 0;
    float total_tat = 0;
    float total_rt = 0;

    while (completed < n) {

        int selected = -1;
        int highest_priority = INT_MAX;

        /* Select process with highest priority
           (smaller number = higher priority) */
        for (int i = 0; i < n; i++) {

            if (p[i].arrival_time <= current_time &&
                p[i].remaining_time > 0) {

                if (p[i].priority < highest_priority) {

                    highest_priority = p[i].priority;
                    selected = i;
                }
                else if (p[i].priority == highest_priority) {

                    if (selected == -1 ||
                        p[i].arrival_time < p[selected].arrival_time) {

                        selected = i;
                    }
                }
            }
        }

        /* No process available */
        if (selected == -1) {
            current_time++;
            continue;
        }

        /* Response time */
        if (!p[selected].started) {

            p[selected].response_time =
                current_time - p[selected].arrival_time;

            p[selected].started = true;
        }

        /* Execute for 1 time unit */
        p[selected].remaining_time--;

        current_time++;

        /* Process completed */
        if (p[selected].remaining_time == 0) {

            p[selected].completion_time = current_time;

            p[selected].turnaround_time =
                p[selected].completion_time -
                p[selected].arrival_time;

            p[selected].waiting_time =
                p[selected].turnaround_time -
                p[selected].burst_time;

            total_wt += p[selected].waiting_time;
            total_tat += p[selected].turnaround_time;
            total_rt += p[selected].response_time;

            completed++;
        }
    }

    printf("\n====================================================\n");
    printf("PID\tAT\tBT\tPR\tCT\tTAT\tWT\tRT\n");
    printf("====================================================\n");

    for (int i = 0; i < n; i++) {

        printf("P%d\t%d\t%d\t%d\t%d\t%d\t%d\t%d\n",
               p[i].pid,
               p[i].arrival_time,
               p[i].burst_time,
               p[i].priority,
               p[i].completion_time,
               p[i].turnaround_time,
               p[i].waiting_time,
               p[i].response_time);
    }

    printf("\nAverage Waiting Time = %.2f",
           total_wt / n);

    printf("\nAverage Turnaround Time = %.2f",
           total_tat / n);

    printf("\nAverage Response Time = %.2f\n",
           total_rt / n);

    return 0;
}
