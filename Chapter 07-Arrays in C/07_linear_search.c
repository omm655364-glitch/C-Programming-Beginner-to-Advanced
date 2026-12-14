#include <stdio.h>
#include <stdlib.h>
//Array-Chapter-7;

int main(){

int arr[5]={10,20,30,40,50};
int i,search,found=0;

printf("Enter Element To Search: ");
scanf("%d",&search);

for(i=0; i < 5; i++){

    if(arr[i] == search){
        
        printf("Element Found At Position %d\n",i+1);
        found=1;
        break;
    }
}

if(found==0){

    printf("Element Not Found");
}
    return 0;
}