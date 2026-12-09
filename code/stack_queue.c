#include "stdio.h"


#define Stack_MAX_SIZE 1000 // 栈和队列的最大容量

// 定义栈结构
typedef struct {
    int data[Stack_MAX_SIZE];
    int top; // 栈顶索引
} Stack;


#define Queue_MAX_SIZE 1000 // 栈和队列的最大容量

// 定义队列结构
typedef struct {
    int data[Queue_MAX_SIZE];
    int front; // 队头索引
    int rear; // 队尾索引
} Queue;


// 初始化栈
void initStack(Stack* stack) {
    stack->top = -1;
}

// 判断栈是否为空
int isStackEmpty(Stack* stack) {
    return (stack->top == -1);
}

// 判断栈是否已满
int isStackFull(Stack* stack) {
    return (stack->top == Stack_MAX_SIZE - 1);
}

// 获取栈顶元素
int getTop(Stack* stack) {
    if (isStackEmpty(stack)) {
        printf("Stack is empty\n");
        return -1;
    }
    return stack->data[stack->top];
}

// 入栈，函数名可以改为push
void Stackpush(Stack* stack, int value) {
    if (isStackFull(stack)) {
        printf("Stack is full\n");
        return;
    }
    stack->top++;
    stack->data[stack->top] = value;
}

// 出栈函数名可以改为pop
int Stackpop(Stack* stack) {
    if (isStackEmpty(stack)) {
        printf("Stack is empty\n");
        return -1;
    }
    int value = stack->data[stack->top];
    stack->top--;
    return value;
}


// 初始化队列
void initQueue(Queue* queue) {
    queue->front = 0;
    queue->rear = 0;
}

// 判断队列是否为空
int isQueueEmpty(Queue* queue) {
    return (queue->front == queue->rear);
}

// 判断队列是否已满
// 这样的方法存在一个什么问题，怎么改进？
int isQueueFull(Queue* queue) {
    return ((queue->rear + 1) % Queue_MAX_SIZE == queue->front);
}

// 获取队列头部元素
int getFront(Queue* queue) {
    if (isQueueEmpty(queue)) {
        printf("Queue is empty\n");
        return -1;
    }
    return queue->data[(queue->front + 1) % Queue_MAX_SIZE];
}

// 获取队列尾部元素
int getRear(Queue* queue) {
    if (isQueueEmpty(queue)) {
        printf("Queue is empty\n");
        return -1;
    }
    return queue->data[queue->rear];
}

// 入队函数名可以改为enqueue
void Queuepush(Queue* queue, int value) {
    if (isQueueFull(queue)) {
        printf("Queue is full\n");
        return;
    }
    queue->rear = (queue->rear + 1) % Queue_MAX_SIZE;
    queue->data[queue->rear] = value;
}

// 出队函数名可以改为dequeue
int Queuepop(Queue* queue) {
    if (isQueueEmpty(queue)) {
        printf("Queue is empty\n");
        return -1;
    }
    queue->front = (queue->front + 1) % Queue_MAX_SIZE;
    int value = queue->data[queue->front];
    return value;
}



#define N 100

int main() {
    int t, n, i, j, d;
    int in[N], out[N];
    Stack s;
    Queue q;
    int  bstack, bqueue;

    scanf("%d",&t);//用例个数t

    for (i = 0; i < t; ++i) {//t个用例
        scanf("%d", &n);//每个用例的数据个数
        initStack(&s);//初始化栈
        initQueue(&q);//初始化队列
        for (j = 0; j < n; ++j)scanf("%d", &in[j]);//输入n个进入结构的数据
        for (j = 0; j < n; ++j)scanf("%d", &out[j]);//输入n个离开结构的数据
        
        for (j = 0; j < n; ++j) {//进入结构的数据全部入栈和队列
            Stackpush(&s,in[j]);
            Queuepush(&q,in[j]);
        }
        //初始化都是真
        bstack=1;
        bqueue=1;
        for (j = 0; j < n; ++j) {
            d = getTop(&s);//取栈顶数据
            Stackpop(&s);
            //如果和离开结构的第j个数据不同，则不是栈
            if (d!=out[j])
            {
                bstack=0;
                break;
            }
        }
        for (j = 0; j < n; ++j) {
            d = getFront(&q);//取队头
            Queuepop(&q);
            //如果队头和离开结构的第j个数据不同，则不是队列
            if (d!=out[j])
            {
                bqueue=0;
                break;
            }

        }

        if (bstack && bqueue) {
            printf("both\n");
        }

        else if (!bstack&&bqueue)
        {
            printf("queue\n");
        }
        else if (bstack&&!bqueue)
        {
            printf("stack\n");

        }
        else if (!bstack&&!bqueue)
        {
            printf("neither\n");
        }
		//补充其它情况
    }
    return 0;
}
