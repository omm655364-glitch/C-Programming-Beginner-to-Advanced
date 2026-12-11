#include <stdio.h>
//Conditional Statements-Chapter-3;
int main(){
  char ch;

  printf("Enter a Character:");
  scanf("%c",&ch);

    if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' || ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U'){

        printf("Its a Vowel");
        
    }else{
    printf("Its a Consonant");
  }


    return 0;
}