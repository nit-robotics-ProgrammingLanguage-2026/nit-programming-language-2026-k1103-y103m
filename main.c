#include <stdio.h>
#include <string.h>
 
#define MAX_STACK 100
 
int main(void)
{
    int q;
    if (scanf("%d", &q) != 1) return 0;
 
    int stack[MAX_STACK];
    int sp = 0;
 
    char cmd[16];
    for (int i = 0; i < q; i++) {
        if (scanf("%s", cmd) != 1) break;
 
        if (strcmp(cmd, "push") == 0) {
            int x;
            if (scanf("%d", &x) == 1 && sp < MAX_STACK) {
                stack[sp] = x;
                sp++;
            }
        } else if (strcmp(cmd, "pop") == 0) {
            if (sp == 0) {
                printf("EMPTY\n");
            } else {
                sp--;
                printf("%d\n", stack[sp]);
            }
        } else if (strcmp(cmd, "top") == 0) {
            if (sp == 0) {
                printf("EMPTY\n");
            } else {
                printf("%d\n", stack[sp - 1]);
            }
        }
    }
 
    return 0;
}
