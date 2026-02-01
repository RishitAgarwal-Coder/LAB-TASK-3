#include <stdio.h>

/* NAME: Rishit Agarwal
   REG NO: AP25110070245
   COURSE: CSE 102 - Data Structures Lab
   LAB TASK 3
*/

// QUESTION 1: STORE AND PRINT ARRAY
void question1() {
    int a[100], n;
    printf("\nQuestion 1: Store and Print\n");
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(int i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Array elements: ");
    for(int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
}

// QUESTION 2: PRINT ARRAY IN REVERSE
void question2() {
    int a[100], n;
    printf("\nQuestion 2: Reverse Order\n");
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(int i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Reverse order: ");
    for(int i = n - 1; i >= 0; i--) printf("%d ", a[i]);
    printf("\n");
}

// QUESTION 3: SUM OF ALL ELEMENTS
void question3() {
    int a[100], n, sum = 0;
    printf("\nQuestion 3: Sum of Elements\n");
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        sum = sum + a[i];
    }
    printf("Total Sum: %d\n", sum);
}

// QUESTION 4: COUNT DUPLICATES
void question4() {
    int a[100], n, count = 0;
    printf("\nQuestion 4: Count Duplicates\n");
    printf("Enter n: ");
    scanf("%d", &n);
    for(int i = 0; i < n; i++) scanf("%d", &a[i]);
    for(int i = 0; i < n; i++) {
        for(int j = i + 1; j < n; j++) {
            if(a[i] == a[j]) {
                count++;
                break;
            }
        }
    }
    printf("Total duplicate elements: %d\n", count);
}

// QUESTION 5: UNIQUE ELEMENTS
void question5() {
    int a[100], n;
    printf("\nQuestion 5: Unique Elements\n");
    printf("Enter n: ");
    scanf("%d", &n);
    for(int i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Unique elements: ");
    for(int i = 0; i < n; i++) {
        int found = 0;
        for(int j = 0; j < n; j++) {
            if(i != j && a[i] == a[j]) {
                found = 1;
                break;
            }
        }
        if(found == 0) printf("%d ", a[i]);
    }
    printf("\n");
}

// QUESTION 6: INSERT ELEMENT
void question6() {
    int a[100], n, pos, val;
    printf("\nQuestion 6: Insert Element\n");
    printf("Enter size: ");
    scanf("%d", &n);
    for(int i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter position and value: ");
    scanf("%d %d", &pos, &val);
    for(int i = n; i >= pos; i--) a[i] = a[i-1];
    a[pos-1] = val;
    n++;
    for(int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
}

// QUESTION 7: DELETE ELEMENT
void question7() {
    int a[100], n, pos;
    printf("\nQuestion 7: Delete Element\n");
    printf("Enter size: ");
    scanf("%d", &n);
    for(int i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter index to delete: ");
    scanf("%d", &pos);
    for(int i = pos; i < n - 1; i++) a[i] = a[i+1];
    n--;
    for(int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
}

// QUESTION 8: MERGE TWO ARRAYS
void question8() {
    int a[50], b[50], c[100], n1, n2;
    printf("\nQuestion 8: Merge Arrays\n");
    printf("Enter size of array 1 and 2: ");
    scanf("%d %d", &n1, &n2);
    printf("Enter array 1: ");
    for(int i = 0; i < n1; i++) scanf("%d", &a[i]);
    printf("Enter array 2: ");
    for(int i = 0; i < n2; i++) scanf("%d", &b[i]);
    for(int i = 0; i < n1; i++) c[i] = a[i];
    for(int i = 0; i < n2; i++) c[n1 + i] = b[i];
    printf("Merged array: ");
    for(int i = 0; i < n1 + n2; i++) printf("%d ", c[i]);
    printf("\n");
}

int main() {
    question1();
    question2();
    question3();
    question4();
    question5();
    question6();
    question7();
    question8();
    return 0;
}