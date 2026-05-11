/* =========================================================
   WEEK 1 – Basics & Loops (C Programming)
   ALL PROGRAMS IN ONE FILE
   ========================================================= */

#include <stdio.h>

/* =========================================================
   1. HELLO WORLD
   ========================================================= */
void helloWorld()
{
    printf("\n--- Hello World Program ---\n");
    printf("Hello World\n");
}

/* =========================================================
   2. SUM OF TWO NUMBERS
   ========================================================= */
void sumOfTwoNumbers()
{
    int a, b, sum;

    printf("\n--- Sum of Two Numbers ---\n");

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    sum = a + b;

    printf("Sum = %d\n", sum);
}

/* =========================================================
   3. EVEN OR ODD
   ========================================================= */
void evenOrOdd()
{
    int num;

    printf("\n--- Even or Odd ---\n");

    printf("Enter a number: ");
    scanf("%d", &num);

    if(num % 2 == 0)
    {
        printf("Even Number\n");
    }
    else
    {
        printf("Odd Number\n");
    }
}

/* =========================================================
   4. FIBONACCI SERIES
   ========================================================= */
void fibonacciSeries()
{
    int n, first = 0, second = 1, next, i;

    printf("\n--- Fibonacci Series ---\n");

    printf("Enter number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci Series: ");

    for(i = 0; i < n; i++)
    {
        printf("%d ", first);

        next = first + second;
        first = second;
        second = next;
    }

    printf("\n");
}

/* =========================================================
   5. SIMPLE CALCULATOR USING SWITCH CASE
   ========================================================= */
void simpleCalculator()
{
    float num1, num2;
    char op;

    printf("\n--- Simple Calculator ---\n");

    printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &op);

    printf("Enter two numbers: ");
    scanf("%f %f", &num1, &num2);

    switch(op)
    {
        case '+':
            printf("Result = %.2f\n", num1 + num2);
            break;

        case '-':
            printf("Result = %.2f\n", num1 - num2);
            break;

        case '*':
            printf("Result = %.2f\n", num1 * num2);
            break;

        case '/':
            if(num2 != 0)
                printf("Result = %.2f\n", num1 / num2);
            else
                printf("Division by zero is not allowed\n");
            break;

        default:
            printf("Invalid Operator\n");
    }
}

/* =========================================================
   MAIN FUNCTION
   ========================================================= */
int main()
{
    int choice;

    do
    {
        printf("\n====================================");
        printf("\n WEEK 1 – Basics & Loops ");
        printf("\n====================================");

        printf("\n1. Hello World");
        printf("\n2. Sum of Two Numbers");
        printf("\n3. Even or Odd");
        printf("\n4. Fibonacci Series");
        printf("\n5. Simple Calculator");
        printf("\n0. Exit");

        printf("\n\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                helloWorld();
                break;

            case 2:
                sumOfTwoNumbers();
                break;

            case 3:
                evenOrOdd();
                break;

            case 4:
                fibonacciSeries();
                break;

            case 5:
                simpleCalculator();
                break;

            case 0:
                printf("\nExiting Program...\n");
                break;

            default:
                printf("\nInvalid Choice\n");
        }

    } while(choice != 0);

    return 0;
}
