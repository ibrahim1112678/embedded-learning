#include <stdio.h>
#include "connection.h"
ConnectionState current_connection_state = DISCONNECTED;
void set_state(ConnectionState new_state) {
    current_connection_state = new_state;
}
void print_state(void) {
    switch (current_connection_state) {
        case DISCONNECTED:
            printf("Status: DISCONNECTED\n");
            break;
        case CONNECTING:
            printf("Status: CONNECTING...\n");
            break;
        case CONNECTED:
            printf("Status: CONNECTED\n");
            break;
        default:
            printf("Status: UNKNOWN\n");
    }
}