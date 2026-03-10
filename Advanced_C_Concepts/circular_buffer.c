// Online C compiler to run C program online
#include <stdio.h>
#include <stdlib.h>

#define SIZE 8

typedef struct{
    int head;
    int tail;
    int buff[SIZE];
}circular;

int empty(circular *c){
    return c->head == c->tail;
    
}
int buffer_full(circular *c){
    return ((c->head +1) % SIZE) == c->tail;
}

int pop_data(circular *c){
    if (empty(c)){
        printf("Buffer is empty\n");
        return -1;
    }else{
    
        int data;
        data = c->buff[c->tail];
        c->tail = (c->tail) +1;
        return data;
    }
    
}

int push_data(circular *c, int data){
    if (buffer_full(c)){
        printf("Buffer full\n");
        return -1;
    }
    
    else{
        c->buff[c->head] = data;
        c->head = (c->head) + 1;
    
        printf("%d\n", c->buff[(c->head) - 1]);
    }
}

int main() {
    circular *c = (circular *)malloc(sizeof(circular));
    push_data(c, 10);
  push_data(c, 12);
  push_data(c, 13);
  push_data(c, 15);
  push_data(c, 10);
  push_data(c, 68);
  push_data(c, 11);
  push_data(c, 19);
  push_data(c, 15);
  push_data(c, 16);
  push_data(c, 10);
  
  
  printf("pop value = %d\n", pop_data(c) );
  printf("pop value = %d\n", pop_data(c) );
  printf("pop value = %d\n", pop_data(c) );
  printf("pop value = %d\n", pop_data(c) );
  printf("pop value = %d\n", pop_data(c) );
  printf("pop value = %d\n", pop_data(c) );
  printf("pop value = %d\n", pop_data(c) );
  printf("pop value = %d\n", pop_data(c) );
  printf("pop value = %d\n", pop_data(c) );
  printf("pop value = %d\n", pop_data(c) );
  printf("pop value = %d\n", pop_data(c) );
    
    

    return 0;
}
