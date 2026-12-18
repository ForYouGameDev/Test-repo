#include <stdio.h>

int main() {
    int marks;
    
    printf("Enter marks: ");
    scanf("%d", &marks);
    
    if (marks >= 45) {
        printf("First\n");
    } else if (marks >= 40) {
        printf("Second\n");
    } else if (marks >= 35) {
        printf("Third\n");
    } else {
        printf("Need improvement\n");
    }
    
    return 0;
}