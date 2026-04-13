#include <stdio.h>
#include <stdlib.h>
#include <time.h> // for seed

int randsize(int max){
    return rand() % (max) +1;   
}

int randbool(){
    return rand() % 2 ;   
}

int lesser(int x){
    int a = randsize(6);
    int b = randsize(6);
    if (a>b) {int temp = a ; a = b ; b = temp;} 
}

int main(){
    srand(time(NULL)); // seed

    int a = 100;
    int b = 100;
    int i = 0;

    while (a>0 && b>0){
        i++;
        if (i % 2){
                 
        } else {

        }
    }

    /*
    for(int i = 0; i < 10; i++) {
        printf("%d\n", randbool());
    }*/
}