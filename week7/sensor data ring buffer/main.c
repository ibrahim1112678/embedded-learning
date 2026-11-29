#include <stdio.h>
#include "ring_buffer.h"
int main() {
    RingBuffer sensor_buffer;
    init_buffer(&sensor_buffer);
    // Simulate 7 readings (overflow)
    for(int i=1; i<=7; i++) {
        printf("Sensor Reading %d: %d\n", i, i * 10);
        write_data(&sensor_buffer, i * 10);
    }
    // Read all
    printf("\nReading from buffer:\n");
    while(sensor_buffer.count > 0) {
        printf("Read: %d\n", read_data(&sensor_buffer));
    }
    return 0;
}