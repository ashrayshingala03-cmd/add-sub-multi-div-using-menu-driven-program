#include <stdio.h>
int main() {
  int choice, a, b , i, fact=1 , n;
  do {
      printf("1. addition\n");
      printf("2. subtraction\n");
      printf("3. multiplication\n");
      printf("4. division\n");
      printf("5. factorial\n");
      printf("6. exit\n");
      printf("enter your coice:");
      scanf("%d",& choice);
      switch(choice) {
          case1: 
              printf("enter two no.s");
              scanf("%d %d", &a, &b);
              printf("sum=%d\n" , a+b);
              break;
          case2: 
              printf("enter two no.s");
              scanf("%d %d", &a, &b);
              printf("subtraction=%d\n" , a-b);
              break;
          case3: 
              printf("enter two no.s");
              scanf("%d %d", &a, &b);
              printf("multiplication=%d\n" , a*b);
              break;
          case4: 
              printf("enter two no.s");
              scanf("%d %d", &a, &b);
              if(b!=0)
                printf("division=%.2f\n" , (float)a/b);
              else
                printf("division by 0 is not allowed");
              break;
          case5: 
              printf("enter a number");
              scanf("%d", &n);
              fact=1;
              for(i=1; i<=n ; i++) {
                  fact=fact*i;
              }
              printf("factorial=%d\n",fact);
              break;
          case6: 
              printf("exiting program\n");
              break;
                default:
                printf("invalid choice\n");
      }
  } while(choice != 6);
return 0;
}
            
