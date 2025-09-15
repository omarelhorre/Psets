#include <cs50.h>
#include <stdio.h>

void printRow(int n){
//for example in row 6 we need 6 dash
//for example in row 5 we need 1 dot and 5 dashes
//for example in row 4 we need 2 dots and 2 dashes

for(int j = 0; j < n ; j++){
        printf("#");
    }
}

int main(void){
    int n = get_int("please enter the number of rows :" );

for (int j=n-1 ; j<0; j--){
  printf(".");

  for(int i = 1; i<= n ; i++){
        printRow(i);
        printf("\n");

    }

}

  

}
