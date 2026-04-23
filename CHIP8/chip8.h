#ifndef CHIP8_H_
#define CHIP8_H_ //mono-definizione
typedef struct chip8{
    unsigned char running; //flag
}chip8;

chip8* chip8init(void);
void chip8del(chip8*);

void chip8loadROM(chip8*,char*);
void chip8execode(chip8*,short);

#endif