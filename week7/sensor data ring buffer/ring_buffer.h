#ifndef RING_BUFFER_H
#define RING_BUFFER_H
#define BUFFER_SIZE 5
typedef struct {
    int data[BUFFER_SIZE];
    int head;
    int tail;
    int count;
} RingBuffer;
void init_buffer(RingBuffer *rb);
void write_data(RingBuffer *rb, int value);
int read_data(RingBuffer *rb);
#endif