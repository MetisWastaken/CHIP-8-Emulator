#include <stdio.h>
#include "chip8.h"

int main(int argc, char **argv){ //Ottenimento degli argomenti(ROM) da processo "terminale" 
    if(argc<=0){
        printf("<ROM loading error!>\n");
        exit(1);
    }else if(argc<=1){
        printf("Checking: %s <CHIP8 ROM>\n",argv[0]);
        return 0;
    }

    char *rom=argv[1];
    printf("Loading ROM: %s\n",rom);

    //...

    return 0;
}