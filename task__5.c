#include <stdio.h>
int main() {
int a, b, c;
printf("Enter three numbers: ");
scanf("%d %d %d", &a, &b, &c);
if (a > b) {
if (a > c) {
printf("a is the largest\n");
printf("Largest value = %d", a);
}
else {
printf("c is the largest\n");
printf("Largest value = %d", c);
}
}

else {
if (b > c) {
printf("b is the largest\n");
printf("Largest value = %d", b);
}
else {
printf("c is the largest\n");
printf("Largest value = %d", c);
}
}
return 0;
}