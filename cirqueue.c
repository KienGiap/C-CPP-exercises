#include<stdio.h>
#include<stdlib.h>
#include<string.h>

#define QUEUE_SIZE 5
typedef struct {
    uint8_t buf[QUEUE_SIZE];
    uint8_t head;
    uint8_t tail;
    uint8_t size;
}T_circ_q;

void enqueue(T_circ_q *handle, uint8_t val)
{
    handle->buf[handle->head] = val;
    handle->head = (handle->head + 1) % QUEUE_SIZE;
    if (handle->head == handle->tail) {
        // auto go back index 0
        handle->tail = (handle->tail + 1) % QUEUE_SIZE;
        
    }

    // guard total size
    if (handle->size + 1 <= QUEUE_SIZE) handle->size++; 
}
enum {
    E_QSUCCESS,
    E_QEMPTY,
    E_QFAIL
};

uint8_t dequeue(T_circ_q *handle,uint8_t * val )
{
    uint8_t ret = E_QSUCCESS;
    if (!handle->size) {
        ret = E_QEMPTY;
    } else {
        *val = handle->buf[handle->tail];
        handle->tail = (handle->tail + 1) % QUEUE_SIZE;
        handle->size--;
        // handle
    }
    return ret;
}


int main()
{
    T_circ_q q = {0};
    uint8_t val;        
    for (int i = 0; i < 10; i++) {
        enqueue(&q, i);
        printf("enqueue: %d, head: %d, tail: %d, size: %d\n", i, q.head, q.tail, q.size);
    }
    dequeue(&q, &val);
     dequeue(&q, &val);
    printf("val: %d, head: %d, tail: %d, size: %d\n", val, q.head, q.tail, q.size);

}