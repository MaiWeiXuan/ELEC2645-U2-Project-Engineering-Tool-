#include <stdio.h>
#define MAX_HISTORY 10
char history[MAX_HISTORY][100]; // Array to store calculation history
int history_count = 0; // Counter for the number of calculations in history


void Add_To_History(const char* record){
    
    if(history_count < MAX_HISTORY) {
        snprintf(history[history_count], sizeof(history[history_count]), "%s", record);
        history_count++;

    }
}


void Print_History(void){
    printf("\n=====Calculation History=====\n");
    if(history_count == 0) {
        printf("No History Found\n");
    } else {
        for(int i = 0; i < history_count; i++) {
            printf("%d. %s\n", i + 1, history[i]);
        }
    }
    printf("==============================\n");

}

void Clear_History(void){
    history_count = 0; // Reset the history count to clear the history
    printf("\nHistory cleared.\n");
}