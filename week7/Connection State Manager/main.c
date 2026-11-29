#include <stdio.h>
#include "connection.h"

int main() {
    printf("--- Connection State Simulation ---\n");
    print_state();
    printf("\nAttempting to connect...\n");
    set_state(CONNECTING);
    print_state();
    printf("\nConnection successful!\n");
    set_state(CONNECTED);
    print_state();
    printf("\nDirect access from main: State is %d\n", current_connection_state);

    return 0;
}