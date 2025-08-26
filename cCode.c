#include<stdio.h>

int main(){
   int  myNumbers [] = {25,50,75,100};
   int sum = 0;
   for(int i = 0; i < 4 ; i++){
       sum +=  myNumbers[i];
}
printf("%d\n",sum);
}
