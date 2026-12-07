       
       
#include <stdio.h>
#include <unistd.h>
#include<stdlib.h>
int main()
   {
     int choice,i;
      char que[2][500] = {"What will be the output of the following code?\n""int a = 5, b = 2;\n"
"printf(\"%d\", a / b);\n"

"A. 2.5\n"
"B. 2\n"
"C. 3\n"
"D. 1\n",

"Which loop executes its body at least once?\n"

"A. for loop\n"
"B. while loop\n"
"C. do-while loop\n"
"D. Nested for loop\n"
};	
     



     printf("        =========================\n"  
                "            C PROGRAMMING QUIZ\n"     
              "        ==========================\n\n");
              fflush(stdout);
              sleep(1);


  printf(" welcome to the c quiz game!\n\n"
         " lets solve problem!\n\n");

           puts("  1. Start quiz.\n"
                "  2. Exit.\n\n"
                 "  Enter your choice\n"  );
       scanf("%d",&choice);
       system("clear");
       
     switch(choice)
     {
         case 1:
         puts("  lets start!");
         
     sleep(1);

     for(i=1;i<=2;i++)
   {
    printf(" QUESTION NO.%d\n\n",i);
   printf("%s\n",que[i-1]);

     }
    break;
         case 2:
         puts("Thanks for visiting");
         break;

         default:
         puts("Invalid choice");
         break;
     }
     
   
   
   }







       
       
     
      
         
