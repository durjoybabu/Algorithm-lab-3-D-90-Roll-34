#include <stdio.h>

void activitySelection(int start[], int finish[], int n) {
    printf("Result of selected activity: ");

    int last_selected = 0;
    printf("(%d, %d) ", start[last_selected], finish[last_selected]);

    for (int i = 1; i < n; i++) {
        if (start[i] >= finish[last_selected]) {
            printf("(%d, %d) ", start[i], finish[i]);
            last_selected = i;
        }
    }
    printf("\n");
}

int main() {
   
    int start[]  = {10, 12, 20, 25, 30, 35};
    int finish[] = {20, 25, 30, 35, 40, 50};
    int n = sizeof(start) / sizeof(start[0]);

    activitySelection(start, finish, n);

    return 0;
}
