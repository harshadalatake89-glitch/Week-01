#include <stdio.h>

#define MAX 100

char stack[MAX];
int top = -1;

/* Push operation */
void push(char ch) {
    stack[++top] = ch;
}

/* Pop operation */
char pop() {
    return stack[top--];
}

/* Matching parentheses */
int isMatching(char open, char close) {
    if (open == '(' && close == ')') return 1;
    if (open == '{' && close == '}') return 1;
    if (open == '[' && close == ']') return 1;
    return 0;
}

int main() {
    char exp[MAX];
    int i;

    printf("Enter an expression: ");
    fgets(exp, sizeof(exp), stdin);   // SAFE input

    for (i = 0; exp[i] != '\0'; i++) {
        if (exp[i] == '(' || exp[i] == '{' || exp[i] == '[') {
            push(exp[i]);
        }
        else if (exp[i] == ')' || exp[i] == '}' || exp[i] == ']') {
            if (top == -1) {
                printf("Expression is NOT Balanced\n");
                return 0;
            }
            else if (!isMatching(pop(), exp[i])) {
                printf("Expression is NOT Balanced\n");
                return 0;
            }
        }
    }

    if (top == -1)
        printf("Expression is Balanced\n");
    else
        printf("Expression is NOT Balanced\n");

    return 0;
}
