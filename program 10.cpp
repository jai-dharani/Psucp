#include <stdio.h>
int main()
{
 int a, score = 0;
 printf("QUIZ APPLICATION\n");
 printf("\n1. Which is a programming language?");
 printf("\n1. HTML 2. C 3. CSS");
 printf("\nAnswer: ");
 scanf("%d", &a);
 if(a == 2) score++;
 printf("\n2. Which is the brain of computer?");
 printf("\n1. CPU 2. RAM 3. Mouse");
 printf("\nAnswer: ");
 scanf("%d", &a);
 if(a == 1) score++;
 printf("\n3. Which is used for input?");
 printf("\n1. Monitor 2. Keyboard 3. Printer");
 printf("\nAnswer: ");
 scanf("%d", &a);
 if(a == 2) score++;
 printf("\n4. What is the full form of CPU?");
 printf("\n1. Central Processing Unit");
 printf("\n2. Computer Personal Unit");
 printf("\n3. Control Program Unit");
 printf("\nAnswer: ");
 scanf("%d", &a);
 if(a == 1) score++;
 printf("\n5. Which symbol ends a C statement?");
 printf("\n1. : 2. ; 3. ,");
 printf("\nAnswer: ");
 scanf("%d", &a);
 if(a == 2) score++;
 printf("\nYour Score: %d/5", score);
 return 0;
}
