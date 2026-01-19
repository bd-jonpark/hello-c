/**
 * hello-c - Sample C code with intentional defects for static analysis testing
 *
 * This file contains common C defects that static analysis tools can detect:
 * - NULL_RETURNS: Null pointer dereference
 * - DIVIDE_BY_ZERO: Division by zero
 * - BUFFER_OVERFLOW: Buffer overflow via strcpy
 * - RESOURCE_LEAK: Memory leak
 * - USE_AFTER_FREE: Use after free
 * - UNINIT: Uninitialized variable
 * - FORMAT_STRING: Format string vulnerability
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* NULL pointer dereference defect */
int* get_null_pointer(void) {
    return NULL;
}

void null_pointer_defect(void) {
    int* ptr = get_null_pointer();
    *ptr = 42;  /* NULL_RETURNS: Dereferencing NULL pointer */
    printf("Value: %d\n", *ptr);
}

/* Divide by zero defect */
int divide_by_zero(void) {
    int divisor = 0;
    int result = 100 / divisor;  /* DIVIDE_BY_ZERO */
    return result;
}

/* Buffer overflow defect */
void buffer_overflow(void) {
    char buffer[10];
    strcpy(buffer, "This is a very long string that will overflow");  /* BUFFER_OVERFLOW */
    printf("%s\n", buffer);
}

/* Resource leak defect */
void resource_leak(void) {
    int* data = (int*)malloc(100 * sizeof(int));  /* RESOURCE_LEAK: Memory not freed */
    if (data == NULL) return;
    data[0] = 42;
    printf("First element: %d\n", data[0]);
    /* Missing: free(data) */
}

/* Use after free defect */
void use_after_free(void) {
    int* ptr = (int*)malloc(sizeof(int));
    if (ptr == NULL) return;
    *ptr = 100;
    free(ptr);
    printf("Value: %d\n", *ptr);  /* USE_AFTER_FREE */
}

/* Uninitialized variable defect */
int uninitialized_variable(void) {
    int x;  /* UNINIT */
    return x + 10;
}

/* Format string vulnerability */
void format_string_vuln(char* user_input) {
    printf(user_input);  /* FORMAT_STRING: User input as format string */
}

/* Double free defect */
void double_free(void) {
    int* ptr = (int*)malloc(sizeof(int));
    if (ptr == NULL) return;
    free(ptr);
    free(ptr);  /* DOUBLE_FREE */
}

/* Integer overflow */
int integer_overflow(int a) {
    int result = a * 1000000;  /* INTEGER_OVERFLOW: Potential overflow */
    return result;
}

int main(void) {
    printf("hello-c: Static Analysis Test Program\n");
    printf("======================================\n");

    /* Each function below contains an intentional defect. */
    /* Uncomment to trigger specific defects at runtime. */

    /* null_pointer_defect(); */
    /* divide_by_zero(); */
    /* buffer_overflow(); */
    /* resource_leak(); */
    /* use_after_free(); */
    /* int result = uninitialized_variable(); */
    /* format_string_vuln("%s%s%s%s"); */
    /* double_free(); */

    printf("Program completed successfully.\n");
    return 0;
}
