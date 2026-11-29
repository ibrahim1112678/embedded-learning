#include <stdio.h>
#include "ring_buffer.h"

void init_buffer(RingBuffer *rb) {
    rb->head = 0;
    rb->tail = 0;
    rb->count = 0;
}

void write_data(RingBuffer *rb, int value) {
    if (rb->count == BUFFER_SIZE) {
        printf("Error: Buffer is FULL! Cannot write %d\n", value);
        return;
    }
    rb->data[rb->head] = value;
    rb->head = (rb->head + 1) % BUFFER_SIZE;
    rb->count++;
}

int read_data(RingBuffer *rb) {
    if (rb->count == 0) {
        printf("Error: Buffer is EMPTY!\n");
        return -1;
    }
    int value = rb->data[rb->tail];
    rb->tail = (rb->tail + 1) % BUFFER_SIZE;
    rb->count--;
    return value;
}