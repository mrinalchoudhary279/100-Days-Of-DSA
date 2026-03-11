#include <stdio.h>
#include <string.h>

int deque[1000];
int front = -1;
int rear = -1;
int size = 0;

int isEmpty() {
    if (size == 0) {
        return 1;
    }
    return 0;
}

int isFull() {
    if (size == 1000) {
        return 1;
    }
    return 0;
}

void push_front(int val) {
    if (isFull()) {
        return;
    }
    if (front == -1) {
        front = 0;
        rear = 0;
    } else if (front == 0) {
        front = 999;
    } else {
        front--;
    }
    deque[front] = val;
    size++;
}

void push_back(int val) {
    if (isFull()) {
        return;
    }
    if (front == -1) {
        front = 0;
        rear = 0;
    } else if (rear == 999) {
        rear = 0;
    } else {
        rear++;
    }
    deque[rear] = val;
    size++;
}

void pop_front() {
    if (isEmpty()) {
        return;
    }
    if (front == rear) {
        front = -1;
        rear = -1;
    } else if (front == 999) {
        front = 0;
    } else {
        front++;
    }
    size--;
}

void pop_back() {
    if (isEmpty()) {
        return;
    }
    if (front == rear) {
        front = -1;
        rear = -1;
    } else if (rear == 0) {
        rear = 999;
    } else {
        rear--;
    }
    size--;
}

int get_front() {
    if (isEmpty()) {
        return -1;
    }
    return deque[front];
}

int get_back() {
    if (isEmpty()) {
        return -1;
    }
    return deque[rear];
}

int get_size() {
    return size;
}

int main() {
    int n, i, val;
    char op[20];

    printf("Problem: Deque (Double-Ended Queue)\n\n");
    printf("Common Operations:\n1. push_front(value)\n2. push_back(value)\n3. pop_front()\n4. pop_back()\n5. front()\n6. back()\n7. empty()\n8. size()\n\n");
    printf("Input:\n- Sequence of deque operations with values (if applicable)\n\n");
    printf("Output:\n- Results of operations such as front, back, size, or the final state of the deque after all operations\n\n");

    printf("Enter n: ");
    scanf("%d", &n);

    if (n > 0) {
        printf("Enter operations:\n");
        for (i = 0; i < n; i++) {
            scanf("%s", op);
            if (strcmp(op, "push_front") == 0) {
                scanf("%d", &val);
                push_front(val);
            } else if (strcmp(op, "push_back") == 0) {
                scanf("%d", &val);
                push_back(val);
            } else if (strcmp(op, "pop_front") == 0) {
                pop_front();
            } else if (strcmp(op, "pop_back") == 0) {
                pop_back();
            } else if (strcmp(op, "front") == 0) {
                printf("%d\n", get_front());
            } else if (strcmp(op, "back") == 0) {
                printf("%d\n", get_back());
            } else if (strcmp(op, "empty") == 0) {
                printf("%d\n", isEmpty());
            } else if (strcmp(op, "size") == 0) {
                printf("%d\n", get_size());
            }
        }
    }

    return 0;
}
