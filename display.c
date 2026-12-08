

#include <stdio.h>
#include <unistd.h>
#include<stdlib.h>
int main()
   {
     int choice,i,score=0;
     char selected[10];
      char que[10][500] = {" What will be the output of the following code?\n"
"int a = 5, b = 2;\n"
"printf(\"%d\", a / b);\n"

"A. 2.5\n"
"B. 2\n"
"C. 3\n"
"D. 1\n",

" Which loop executes its body at least once?\n"

"A. for loop\n"
"B. while loop\n"
"C. do-while loop\n"
"D. Nested for loop\n",

" What will be the output?\n"
"int i = 1;\n"
"while(i <= 4)\n"
"{\n"
"    printf(\"%d \", i);\n"
"    i += 2;\n"
"}\n"
"A. 1 2 3 4\n"
"B. 1 3\n"
"C. 2 4\n"
"D. 1 3 5\n",

" What is the index of the last element in an array of 10 integers?\n"
"A. 10\n"
"B. 9\n"
"C. 11\n"
"D. 0\n",

" What does the break statement do inside a loop?\n"
"A. Skips the current iteration\n"
"B. Restarts the loop\n"
"C. Terminates the loop\n"
"D. Terminates the entire program\n",

" What will be the output?\n"
"int x = 10;\n"
"if(x > 5 && x < 15)\n"
"    printf(\"Yes\");\n"
"else\n"
"    printf(\"No\");\n"
"A. Yes\n"
"B. No\n"
"C. Error\n"
"D. 10\n",

" Which character represents the end of a string in C?\n"
"A. \\n\n"
"B. \\0\n"
"C. \\t\n"
"D. \\b\n",

" What will be the output?\n"
"int a[4] = {2, 4, 6, 8};\n"
"printf(\"%d\", a[2]);\n"
"A. 2\n"
"B. 4\n"
"C. 6\n"
"D. 8\n",

" What is the purpose of the continue statement?\n"
"A. Stops the program\n"
"B. Skips the current iteration\n"
"C. Exits the loop permanently\n"
"D. Restarts the program\n",

"Q10. Which operator is used to access the value stored at an address using a pointer?\n"
"A. &\n"
"B. *\n"
"C. %\n"
"D. &&\n"


};
     char ans[10]={'B','C','B','B','C','A','B','C','B','B',};
     char ans2[10]={'b','c','b','b','c','a','b','c','b','b'};


   
     printf("               =========================\n"
                "                   C PROGRAMMING QUIZ\n"
              "               ==========================\n\n");
              fflush(stdout);
              sleep(1);


  printf(" 🎉 welcome to the c quiz game!\n\n"
         "  ✨️ lets solve problem!\n\n");

           puts("  1. Start quiz.\n"
                "  2. Exit.\n\n"
                 "  Enter your choice:-");
       scanf("%d",&choice);
       system("clear");

     switch(choice)
     {
         case 1:
         puts("  LETS START!\n");

     sleep(1);

     for(i=1;i<=10;i++)
   {
    printf( " ■ QUESTION NO.%d\n\n",i);
   printf("%s\n",que[i-1]);
   printf("Enter your option of your choice:-");
    fflush(stdout);  

   scanf(" %c",&selected[i-1]);
   
   if((selected[i-1]==ans2[i-1])||(selected[i-1]==ans2[i-1]))
   {
       score++;
   }
system("clear");
      }
   
  printf("\n");
  printf("               =========================\n"
                "                       RESULT\n"
        "               ==========================\n\n");

       if(score<=7&&score>0)
      { 
      printf("Well done!\n\n");
      
      }
      else if (score>=7)
      {
          printf("Excellent✨️\n\n");     
      }
     else if(score==0) 
     {
          printf("No worry!Try next time\n\n");
     }
       printf("Your score is :- %d",score);
    break;
         case 2:
         puts("Thanks for visiting");
         break;

         default:
         puts("Invalid choice");
         break;
     }



   }














       
       
     
      
         
