#include<stdio.h>

int main()
{
    int a, b, c, d, e, count = 0;

    printf("\n\n\n==> Welcome to Quiz <==\n\n\n");

    printf("Quiz Starts!\n\n");

    printf(":What is the process by which plants make their own food?\n1. Respiration\n2. Photosynthesis\n3. Transpiration\n4. Germination\n");
    printf("\n\n\n|-|ENTER THE OPTION|-|\n\n");
    scanf("%d", &a);
 if(a == 1)
 {
    printf("WRONG ANSWER");

 }
 else if(a == 2)
 {
        printf("!!CORRECT ANSWER!!");
        count++;
 }
 else if(a == 3)
 {
    printf("WRONG ANSWER");
    
 }
 else if(a == 4)
 {
    printf("WRONG ANSWER");
    
 }
 else
 {
        printf("INVALID INPUT");
        
 }


 
 printf("\n\n\nWhich organ is the main digester and absorber of food?\n1. Stomach\n2. Liver\n3. Large intestine\n4. Small Intenstine\n");
 printf("\n\n\n|-|ENTER THE OPTION|-|\n\n");
    scanf("%d", &b);

    if(b == 1)
 {
    printf("WRONG ANSWER");
 
 }
 else if(b == 2)
 {
        printf("WRONG ANSWER");
        
 }
 else if(b == 3)
 {
    printf("WRONG ANSWER");
 }
 else if(b == 4)
 {
    printf("!!CORRECT ANSWER!!");
    count++;
 }
 else
 {
        printf("INVALID INPUT");
 }


 printf("\n\n\nWhich is the only mammal capable of true, sustained flight?\n1. Flying squirrel\n2. Flying fish\n3. Bat\n4. Ostrich\n");

 printf("\n\n\n|-|ENTER THE OPTION|-|\n\n");
    scanf("%d", &c);
 if(c == 1)
 {
    printf("WRONG ANSWER");
 
 }
 else if(c == 2)
 {
        printf("WRONG ANSWER");
        
 }
 else if(c == 3)
 {
    printf("!!CORRECT ANSWER!!");
    count++;
 }
 else if(c == 4)
 {
    printf("WRONG ANSWER");
 }
 else
 {
        printf("INVALID INPUT");
 }

 printf("\n\n\nHow many hearts does an octopus have?\na) One\nb) Two\n3. Three\n4. Four\n");
 printf("\n\n\n|-|ENTER THE OPTION|-|\n\n");
    scanf("%d", &d);
 if(d == 1)
 {
    printf("WRONG ANSWER");
 
 }
 else if(d == 2)
 {
        printf("WRONG ANSWER");
        
 }
 else if(d == 3)
 {
    printf("!!CORRECT ANSWER!!");
    count++;
 }
 else if(d == 4)
 {
    printf("WRONG ANSWER");
 }
 else
 {
        printf("INVALID INPUT");
 }

 printf("\n\n\nWhich planet in our solar system rotates on its side, making it appear to roll rather than spin?\n1. Mars\n2. Saturn\n3. Uranus\n4. Neptune\n");
        printf("\n\n\n|-|ENTER THE OPTION|-|\n\n");
        scanf("%d", &e);

if(e == 1)
 {
    printf("WRONG ANSWER");
    goto end;
 }
 else if(e == 2)
 {
        printf("WRONG ANSWER");
        goto end;
 }
 else if(e == 3)
 {
    printf("!!CORRECT ANSWER!!");
    count++;
 }
 else if(e == 4)
 {
    printf("WRONG ANSWER");
    goto end;
 }
 else
 {
        printf("INVALID INPUT");
 }
 



 int k;

 printf("\n\nEnter 1 to show score\nEnter 2 to end quiz");
 scanf("%d", &k);

 if(k == 1)
 {
   printf("\n\nYour score: %d/5\n", count);
 }
 else if(k == 2)
 {
  goto end1;
 }
goto end1;
 end:
 printf("YOU GAVE WRONG ANSWERS START OVER!");

 end1:
 printf("\n\n\nQUIZ ENDED!");
 return 0;

}