#include <stdio.h>
#include "aoc_2.h"

/* Calc. the length of the sequenze. sizeof(char) is redundant, it's 1. I leave it for code clarity */
#define SEQ_LEN ((sizeof(path)/sizeof(char))-1)


/* converts a given letter into a number indicating the position: 
* r: 0
* o: 1
* y: 2
* g: 3
* b: 4
* v: 5
*/
int letterToNumber(char let){
    int num;
    switch (let){
        case 'r':
            num = 0;
            break;
        case 'o':
            num = 1;
            break;
        case 'y':
            num = 2;
            break;
        case 'g':
            num = 3;
            break;
        case 'b':
            num = 4;
            break;
        case 'v':
            num = 5;
            break;
        default:
            return -1;
    }
    return num;
}


int main(void){
    int currPos = 0;
    int totSteps = 0;
    int steps = 0;

    
    for (size_t i = 0; i < SEQ_LEN; i++){
        int next = letterToNumber(path[i]);
        
        if(next == -1) continue;

        if (next > currPos) steps = next - currPos; 
        else steps = 6 - currPos + next;  

        totSteps += steps;
        currPos = next; 
    }

    printf("Total steps: %d\n", totSteps);

    return 0;
}