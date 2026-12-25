#include <stdio.h>
#include <ctype.h>
#define SIZE 20
char s[SIZE]; int top = -1;
void push(char elem) { s[++top] = elem; }
char pop(void) { return s[top--]; }
int pr(char elem) { if (elem == '#') return 0; else if (elem == '(') return 1; else if (elem == '+' || elem == '-') return 2; else if (elem == '*' || elem == '/' || elem == '%') return 3; else if (elem == '^') return 4; return -1; }
int main(void) {
 char infix[50], postfix[50], ch, elem; int i = 0, k = 0; printf("enter the infix expression:\n"); scanf("%49s", infix); push('#');
 while ((ch = infix[i++]) != '\0') { if (ch == '(') push(ch); else if (isalnum((unsigned char)ch)) postfix[k++] = ch; else if (ch == ')') { while (top >= 0 && s[top] != '(') postfix[k++] = pop(); if (top >= 0) elem = pop(); } else { while (top >= 0 && pr(s[top]) >= pr(ch) && ch != '^') postfix[k++] = pop(); push(ch); } }
 while (top >= 0 && s[top] != '#') postfix[k++] = pop(); postfix[k] = '\0'; printf("The postfix expression is:%s\n", postfix); return 0;
}
