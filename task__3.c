#include <stdio.h>
int main() {
int x, y;
printf("Enter x and y coordinates: ");
scanf("%d %d", &x, &y);
if (x == 0) {
if (y == 0) {
printf("Origin");
}
else {

printf("On the Y-axis");
}
}
else if (y == 0) {
printf("On the X-axis");
}
else if (x > 0) {
if (y > 0) {
printf("Quadrant I");
}
else {
printf("Quadrant IV");
}
}
else {
if (y > 0) {
printf("Quadrant II");
}
else {
printf("Quadrant III");
}
}
return 0;
}