#include <stdio.h>
#include <string.h>

int main(int argc, char **argv) {
    // no args passed, just exit
    if(argc == 1) {
        printf("Usage: ./gr [-w] [-n name]\n");
        return 1;
    }

    // world flag
    if(strcmp(argv[1], "-w") == 0) {
        printf("Hello World!\n");
    } 
    else if(strcmp(argv[1], "-n") == 0) {
        // make sure they actually typed a name after -n
        if(argc < 3) {
            printf("Error: missing name\n");
            return 1;
        }
        printf("Hello %s!\n", argv[2]);
    } 
    else {
        // idk what they typed
        printf("Unknown flag\n");
        return 1;
    }

    return 0;
}