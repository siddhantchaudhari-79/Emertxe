
#include <stdlib.h>

typedef struct {
    int stack[30000];
    int minStack[30000];
    int top;
    int minTop;
} MinStack;

MinStack* minStackCreate() {
    MinStack* obj = malloc(sizeof(MinStack));

    obj->top = -1;
    obj->minTop = -1;

    return obj;
}

void minStackPush(MinStack* obj, int val) {
    obj->top++;
    obj->stack[obj->top] = val;

    obj->minTop++;

    if (obj->minTop == 0 ||
        val <= obj->minStack[obj->minTop - 1]) {
        obj->minStack[obj->minTop] = val;
    } else {
        obj->minStack[obj->minTop] =
            obj->minStack[obj->minTop - 1];
    }
}

void minStackPop(MinStack* obj) {
    if (obj->top == -1)
        return;

    obj->top--;
    obj->minTop--;
}

int minStackTop(MinStack* obj) {
    return obj->stack[obj->top];
}

int minStackGetMin(MinStack* obj) {
    return obj->minStack[obj->minTop];
}

void minStackFree(MinStack* obj) {
    free(obj);
}
