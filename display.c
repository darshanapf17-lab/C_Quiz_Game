#include <stdio.h>
#include <unistd.h>

int main()
   {
      int choice; 
       
       
       
       
     printf("        =========================\n"                                                                             
                "            C PROGRAMMING QUIZ\n"                    
              "        ==========================\n\n");
              fflush(stdout);
              sleep(3);
     
      
  printf(" welcome to the c quiz game!\n\n"
         " lets solve problem!\n\n");
         
           puts("  1. Start quiz.\n"
                "  2. Exit.\n\n"
                 "  Enter your choice\n"  );
         scanf("%d",&choice);      
  
     switch(choice)
     {
         case 1:
         puts("  lets start!"); 
         break;
         
         case 2:
         puts("Thanks for visiting");
         break;
         
         default:
         puts("Invalid choice");
         break;
     }
       
  
  
  
   
   }
  
 
    
    




