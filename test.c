#include <stdio.h>
int main() {
    printf("Hello, World!\n");
    int i,z,sum;
    printf("Enter the value of i: ");
    scanf("%d",&i);
    printf("Enter the value of z: ");
    scanf("%d",&z);
    sum = i + z;
    printf("The sum of %d and %d is %d\n", i, z, sum);
    return 0;
}
