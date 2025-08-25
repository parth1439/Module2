//#include <stdio.h>
//// Recursive Function
//int factRec(n) {
//    if (n == 0 || n == 1)
//        return 1;
//    return n * factRec(n - 1);
//}
//// Iterative Function
//int factItr(n) {
//    int f = 1, i;
//    for(i = 1; i <= n; i++){
//    	  f *= i;
//	}
//    return f;
//}
//int main() {
//    int n, i;
//    printf("Enter number: ");
//    scanf("%d", &n);
//    printf("\nRecursive Factorial = %d", factRec(n));
//    printf("\nIterative Factorial = %d\n", factItr(n));
//}
#include <stdio.h>
#include <time.h>

// Recursive function
long long factorial_recursive(int n) {
    if (n == 0 || n == 1)
        return 1;
    return n * factorial_recursive(n - 1);
}

// Iterative function
int i;
long long factorial_iterative(int n) {
    long long fact = 1;
    for ( i = 2; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

int main() {
    int n;
    clock_t start, end;
    double time_taken;

    printf("Enter a number: ");
    scanf("%d", &n);

    // Recursive
    start = clock();
    long long fact_rec = factorial_recursive(n);
    end = clock();
    time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("Factorial (Recursive) of %d = %lld\n", n, fact_rec);
    printf("Time taken (Recursive): %f seconds\n", time_taken);

    // Iterative
    start = clock();
    long long fact_itr = factorial_iterative(n);
    end = clock();
    time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("Factorial (Iterative) of %d = %lld\n", n, fact_itr);
    printf("Time taken (Iterative): %f seconds\n", time_taken);

    return 0;
}

