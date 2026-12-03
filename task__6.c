#include <stdio.h>
int main() {
int w;
printf("Enter watermelon weight: ");
scanf("%d", &w);
if (w % 2 == 0) {
if (w >= 4) {
printf("YES");
}
else {
printf("NO");
}
}
else {
printf("NO");
}

return 0;
}