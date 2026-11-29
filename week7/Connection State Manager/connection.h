#ifndef CONNECTION_H
#define CONNECTION_H
typedef enum {
    DISCONNECTED,
    CONNECTING,
    CONNECTED
} ConnectionState;
extern ConnectionState current_connection_state;
void set_state(ConnectionState new_state);
void print_state(void);

#endif