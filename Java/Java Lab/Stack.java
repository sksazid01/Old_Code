class Stack {
    int[] stack = new int[10];
    int tos;

    Stack() {
        tos = -1;
    }

    void push(int item) {
        if (tos == 9)
            System.out.println("\n---------Stack is full---------");
        else
            stack[++tos] = item;
    }
    int pop() {
        if (tos < 0) {
            System.out.println("Stack is Underflow");
            return -1;
        } 
            return stack[tos--];
    }
}




